cmake_minimum_required(VERSION 2.8)
project(calculator)

set(CMAKE_CXX_STANDARD             17)
set(CMAKE_EXPORT_COMPILE_COMMANDS  ON)
# set(CMAKE_BUILD_TYPE Debug)

include_directories(include)
set(MAIN_SOURCE src/main.cpp)

add_executable(calculator ${MAIN_SOURCE})
add_subdirectory(src)
target_link_libraries(calculator calc)
