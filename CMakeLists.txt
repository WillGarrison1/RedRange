cmake_minimum_required(VERSION 3.10.0)
project(RedRange VERSION 0.1.0 LANGUAGES C CXX)

file(GLOB_RECURSE SRC src/**.cpp)

add_executable(RedRange ${SRC})

target_include_directories(RedRange PRIVATE src)