cmake_minimum_required(VERSION 3.21)

project(mesob
    VERSION 0.1.0
    DESCRIPTION "Pantry, recipe, and meal-prep app"
    LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

option(MESOB_BUILD_TESTS "Build Mesob unit tests" ON)

if(MESOB_BUILD_TESTS)
    enable_testing()
endif()

add_subdirectory(core)
# add_subdirectory(server)   # Phase 4
