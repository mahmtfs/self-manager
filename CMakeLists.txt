cmake_minimum_required(VERSION 3.15)
project(self-manager)

set(FLTK_DIR "$ENV{FLTK_DIR}")
find_package(FLTK CONFIG REQUIRED)

set(INCLUDE_DIR "${CMAKE_CURRENT_SOURCE_DIR}/include")
include_directories("${INCLUDE_DIR}")

add_executable(self-manager 
    main.cpp 
    "${INCLUDE_DIR}/titlebar/titlebar.cpp"
    "${INCLUDE_DIR}/window/window.cpp"
)

target_link_libraries(self-manager PRIVATE fltk fltk_forms fltk_images)
