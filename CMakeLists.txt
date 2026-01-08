cmake_minimum_required(VERSION 3.20)

project(cpp_format LANGUAGES CXX)

add_library(cpp_format_arithmetic "src/arithmetic.cpp")
target_include_directories(cpp_format_arithmetic PUBLIC "${PROJECT_SOURCE_DIR}/include")
target_compile_features(cpp_format_arithmetic PUBLIC cxx_std_17)

add_executable(cpp_format_app "src/main.cpp")
target_link_libraries(cpp_format_app PRIVATE cpp_format_arithmetic)
