idf_component_register(
    REQUIRES example_display ui_bsp
    SRCS "main.cpp"
    INCLUDE_DIRS ".")
spiffs_create_partition_image(storage ./pcm FLASH_IN_PROJECT)
