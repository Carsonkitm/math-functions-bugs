cmake_minimum_required(VERSION 3.20)
project(SimpleMath)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

include(FetchContent)

FetchContent_Declare(
    Catch2
    GIT_REPOSITORY https://github.com/catchorg/Catch2.git
    GIT_TAG v3.8.1
)

FetchContent_MakeAvailable(Catch2)

add_executable(UnitTests
    tests.cpp
    math_functions.cpp
)

target_link_libraries(UnitTests PRIVATE Catch2::Catch2WithMain)

if(EXISTS "${CMAKE_CURRENT_SOURCE_DIR}/generated/tests.cpp" AND
   EXISTS "${CMAKE_CURRENT_SOURCE_DIR}/generated/math_functions.cpp")

    add_executable(UnitTestsGenerated
        generated/tests.cpp
        generated/math_functions.cpp
    )

    target_link_libraries(UnitTestsGenerated PRIVATE Catch2::Catch2WithMain)

endif()