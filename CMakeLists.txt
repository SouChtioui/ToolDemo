cmake_minimum_required(VERSION 3.14) # FetchContent is available in 3.11 onwards, but 3.14 is recommended
project(ToolDemo VERSION 1.0)


set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Add component libraries
add_subdirectory(math)
add_subdirectory(autonomy)
