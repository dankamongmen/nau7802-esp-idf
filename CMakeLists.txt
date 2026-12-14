cmake_minimum_required(VERSION 3.16)

idf_component_register(SRCS "nau7802.c"
                    INCLUDE_DIRS "include"
                    REQUIRES driver esp_driver_i2c)
