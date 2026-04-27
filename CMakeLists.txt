cmake_minimum_required(VERSION 3.14)
project(LinkAChainMaral)

set(CMAKE_CXX_STANDARD 17)

add_executable(main
    main.cpp
    src/hello.cpp
)
target_include_directories(main PRIVATE src)

add_executable(hello_test
    tests/hello_test.cpp
    src/hello.cpp
)
target_include_directories(hello_test PRIVATE src)