cmake_minimum_required(VERSION 3.15)
project(PrimeOps CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_executable(main  main.cpp  prime.cpp)
add_executable(tests test.cpp  prime.cpp)