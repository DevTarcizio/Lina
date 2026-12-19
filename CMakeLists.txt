# Bloco A - Identidade do Projeto
cmake_minimum_required(VERSION 3.20)
project(lina VERSION 0.1.0 LANGUAGES CXX)

# Bloco B - Target da biblioteca
add_library(lina INTERFACE)
target_include_directories(lina INTERFACE "${CMAKE_CURRENT_SOURCE_DIR}/include")
target_compile_features(lina INTERFACE cxx_std_20)

# Bloco C - Target de testes
add_executable(lina_tests tests/main.cpp)
target_link_libraries(lina_tests PRIVATE lina)