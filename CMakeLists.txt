cmake_minimum_required(VERSION 3.14)
project(ProyectoSuma)

set(CMAKE_CXX_STANDARD 14)

# --- Configuración de GoogleTest ---
include(FetchContent)
FetchContent_Declare(
  googletest
  URL https://github.com/google/googletest/archive/refs/heads/main.zip
)
FetchContent_MakeAvailable(googletest)

# --- Ejecutable Normal ---
add_executable(programa_principal main.cpp)

# --- Ejecutable de Tests ---
enable_testing()
add_executable(ejecutar_tests tests.cpp)
target_link_libraries(ejecutar_tests GTest::gtest_main)

# Registrar tests para usar el comando 'ctest'
include(GoogleTest)
gtest_discover_tests(ejecutar_tests)