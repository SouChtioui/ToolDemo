cmake_minimum_required(VERSION 3.14)
project(Autonomy)

add_library(EgoVehicle src/EgoVehicle.cpp)
# Include the component's include folder
target_include_directories(EgoVehicle PUBLIC ${CMAKE_CURRENT_SOURCE_DIR}/include)
# Link header-only Pose library
target_link_libraries(EgoVehicle PUBLIC Pose)

add_subdirectory(test)