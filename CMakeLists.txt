cmake_minimum_required(VERSION 3.24)
project(bo_projekt LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

add_executable(bo_projekt src/main.cpp)
target_include_directories(bo_projekt PRIVATE include)

include(CTest)
if(BUILD_TESTING)
    include(FetchContent)
    set(BUILD_GMOCK OFF CACHE BOOL "Build GoogleMock")
    if(MSVC)
        set(gtest_force_shared_crt ON CACHE BOOL "Use the shared MSVC runtime")
    endif()
    FetchContent_Declare(
        googletest
        URL https://codeload.github.com/google/googletest/tar.gz/refs/tags/v1.17.0
        URL_HASH SHA256=65fab701d9829d38cb77c14acdc431d2108bfdbf8979e40eb8ae567edf10b27c
    )
    FetchContent_MakeAvailable(googletest)

    add_executable(bo_tests tests/smoke_test.cpp)
    target_link_libraries(bo_tests PRIVATE GTest::gtest_main)

    include(GoogleTest)
    gtest_discover_tests(bo_tests)
endif()
