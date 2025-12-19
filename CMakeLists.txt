cmake_minimum_required(VERSION 3.10)
project(judge)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

find_package(nlohmann_json 3.12.0 REQUIRED)
find_package(fmt)

add_executable(judge main.cpp commands.cpp commands.hpp
  json.hpp json.cpp
)

target_link_libraries(judge PRIVATE fmt::fmt)
target_link_libraries(judge PRIVATE nlohmann_json::nlohmann_json)
