cmake_minimum_required(VERSION 4.0)
project(reflectionLearning)

set(CMAKE_CXX_STANDARD 20)

add_library(animal_lib SHARED
        animal.cpp
)

# 2. Define the executable target, which now only consists of main.cpp.
add_executable(reflectionLearning
        main.cpp
)

target_link_libraries(reflectionLearning PRIVATE animal_lib)
