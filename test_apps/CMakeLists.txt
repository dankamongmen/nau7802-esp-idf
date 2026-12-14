# a build-only check of the component: `idf.py build` in this directory
# compiles and links every public function against the component in ../
cmake_minimum_required(VERSION 3.16)

set(EXTRA_COMPONENT_DIRS "${CMAKE_CURRENT_LIST_DIR}/..")
include($ENV{IDF_PATH}/tools/cmake/project.cmake)
project(nau7802_test)
