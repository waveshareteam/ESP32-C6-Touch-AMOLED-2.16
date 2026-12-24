from __future__ import annotations

import json
import re
import shutil
import subprocess
import unittest
from pathlib import Path


REPOSITORY = Path(__file__).resolve().parents[3]
SCRIPT = REPOSITORY / "docs" / "tools" / "Flash-CI-Firmware.ps1"
COMMAND = REPOSITORY / "docs" / "tools" / "Flash-CI-Firmware.cmd"
ARDUINO_NAMES = [
    "01_AXP2101_Test", "02_I2C_QMI8658", "03_I2C_PCF85063", "04_SD_Card",
    "05_WIFI_STA", "06_WIFI_AP", "07_Audio_Test", "08_LVGL_V8_Test", "09_LVGL_V9_Test",
]


IDF_NAMES = [name for name in ARDUINO_NAMES if name != "08_LVGL_V8_Test"]


class FlashCiFirmwareTest(unittest.TestCase):
    def test_static_safety_contract(self) -> None:
        command = COMMAND.read_text(encoding="utf-8")
        script = SCRIPT.read_text(encoding="utf-8")
        self.assertIn("-STA", command)
        self.assertIn("exit /b %ERRORLEVEL%", command)
        for required in (
            "state-v1.json", "VID_303A&PID_1001", "write_flash",
            "Hash of data verified", "$manifest.name", "$file.file", "sha256", "16MB",
            "Assert-CleanWorktree", "Resolve-CurrentBranch", "Assert-ReadyPullRequest",
            "Resolve-ArtifactRuns", "Expand-SafeZip", "Mark PASS and flash next",
        ):
            self.assertIn(required, script)
        self.assertNotIn("erase_flash", script)
        self.assertNotIn("erase_region", script)

    def test_guided_list_and_self_test_without_hardware(self) -> None:
        shell = shutil.which("pwsh") or shutil.which("powershell")
        if shell is None:
            self.skipTest("pwsh or powershell is unavailable")
        self_test = subprocess.run(
            [shell, "-NoProfile", "-ExecutionPolicy", "Bypass", "-File", str(SCRIPT), "-SelfTest"],
            check=False, capture_output=True, text=True,
        )
        self.assertEqual(self_test.returncode, 0, self_test.stderr)
        self.assertIn("SELF_TEST_OK startIndex=1 transitions=16 completed=17", self_test.stdout)
        listed = subprocess.run(
            [shell, "-NoProfile", "-ExecutionPolicy", "Bypass", "-File", str(SCRIPT), "-ListOnly"],
            check=False, capture_output=True, text=True,
        )
        self.assertEqual(listed.returncode, 0, listed.stderr)
        entries = [line for line in listed.stdout.splitlines() if re.match(r"^\d+: workflow=", line)]
        self.assertEqual(len(entries), 17)
        product = json.loads((REPOSITORY / ".github/product.json").read_text())
        expected = [
            f"firmware-esp-idf-{name}-{version}"
            for name in IDF_NAMES for version in product["esp_idf"]["versions"]
        ] + [f"firmware-arduino-{name}-{product['arduino']['core']}" for name in ARDUINO_NAMES]
        self.assertEqual([line.split(" artifact=", 1)[1].split(" source=", 1)[0] for line in entries], expected)


if __name__ == "__main__":
    unittest.main()
