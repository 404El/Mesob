add_library(mesob_core
    src/units.cpp
)
add_library(mesob::core ALIAS mesob_core)

target_include_directories(mesob_core PUBLIC include)
target_compile_features(mesob_core PUBLIC cxx_std_20)

if(MSVC)
    target_compile_options(mesob_core PRIVATE /W4)
else()
    target_compile_options(mesob_core PRIVATE -Wall -Wextra -Wpedantic)
endif()

if(MESOB_BUILD_TESTS)
    find_package(GTest CONFIG REQUIRED)

    add_executable(mesob_core_tests
        tests/units_test.cpp
    )
    target_link_libraries(mesob_core_tests PRIVATE mesob::core GTest::gtest_main)

    include(GoogleTest)
    gtest_discover_tests(mesob_core_tests)
endif()
