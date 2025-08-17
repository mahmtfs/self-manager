cmake_minimum_required(VERSION 3.15)
project(self-manager)

set(FLTK_DIR "$ENV{FLTK_DIR}")
find_package(FLTK CONFIG REQUIRED)

add_executable(self-manager main.cpp)

target_link_libraries(self-manager PRIVATE fltk fltk_forms fltk_images)
