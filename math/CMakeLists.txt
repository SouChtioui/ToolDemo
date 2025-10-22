cmake_minimum_required(VERSION 3.14)
project(math)

add_library(Pose INTERFACE)
target_include_directories(Pose INTERFACE ${CMAKE_CURRENT_SOURCE_DIR}/include)
