cmake_minimum_required(VERSION 3.16)
project(avrqute)

set(CMAKE_CXX_STANDARD 17)

find_package(Qt6 REQUIRED COMPONENTS Widgets)

add_executable(avrqute main.cpp Window.cpp Window.h Avrdude.h Avrdude.cpp)

target_link_libraries(avrqute Qt6::Widgets)