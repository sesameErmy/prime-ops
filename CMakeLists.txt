cmake_minimum_required(VERSION 3.15)
project(PrimeOps CXX)

# Use C++17
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Library with your implementations
add_library(primes STATIC prime.cpp)
target_include_directories(primes PUBLIC ${CMAKE_CURRENT_SOURCE_DIR})

# Main program
add_executable(main main.cpp)
target_link_libraries(main PRIVATE primes)

# Test program
add_executable(tests test.cpp)
target_link_libraries(tests PRIVATE primes)

# (Optional) Warnings
if (MSVC)
  target_compile_options(primes PRIVATE /W4 /permissive-)
  target_compile_options(main   PRIVATE /W4 /permissive-)
  target_compile_options(tests  PRIVATE /W4 /permissive-)
else()
  target_compile_options(primes PRIVATE -Wall -Wextra -Wpedantic)
  target_compile_options(main   PRIVATE -Wall -Wextra -Wpedantic)
  target_compile_options(tests  PRIVATE -Wall -Wextra -Wpedantic)
endif()
