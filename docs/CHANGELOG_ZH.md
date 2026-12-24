# 更新日志

[English](CHANGELOG.md)

## 未发布

- 统一 ESP-IDF、Arduino、固件、组件、文档和 CI 的目录结构。
- 增加固定精确版本的 ESP-IDF 与 Arduino CI 矩阵，以及可复现烧录包。
- 把 GitHub 维护的 checkout 和 artifact Action 更新到当前使用 Node.js 24 的主版本。
- 增加可识别重命名、缺失上下文时关闭构建的变更路由和稳定的工作流结果任务。
- 增加仓库策略检查，覆盖双语 Markdown、本地链接、公开文本隐私、纯文档范围和
  CI 路由。
- 加固烧录包生成，拒绝路径逃逸、歧义二进制、重复偏移或文件名、失效的
  ESP-IDF 元数据路径和不安全的 Shell 文件名。
- 增加第一方英文与简体中文文档，以及结构对称的产品首页。
- 全部 8 个 ESP-IDF 工程改用 Waveshare Boards 0.4.1 的 `esp32_c6_touch_amoled_2_16` 板卡定义。

## 1.0.0 - 2026-03-30

- 首次发布。
- 按从基础外设检查到复杂 UI 应用的顺序提供示例。
