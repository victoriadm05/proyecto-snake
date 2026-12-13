cmake_minimum_required(VERSION 3.21)
project(snake LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

find_package(SFML 3 COMPONENTS Graphics Window System REQUIRED)

add_executable(snake
main.cpp
Game.cpp 
Render.cpp
    
)

target_include_directories(snake
    PRIVATE
        ${CMAKE_CURRENT_SOURCE_DIR}
)

target_compile_options(snake PRIVATE -g -O0 -Wall)
target_link_libraries(snake PRIVATE SFML::Graphics SFML::Window SFML::System)