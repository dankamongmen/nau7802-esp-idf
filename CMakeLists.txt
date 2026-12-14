cmake_minimum_required(VERSION 3.16)

include($ENV{IDF_PATH}/tools/cmake/project.cmake)
project(nau7802)

idf_component_register(SRCS "nau7802.c"
                    INCLUDE_DIRS "include"
                    REQUIRES driver esp_driver_i2c)
