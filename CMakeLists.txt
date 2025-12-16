cmake_minimum_required(VERSION 3.10)

project(lab05)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

include_directories(${CMAKE_SOURCE_DIR}/include)

add_executable(lab05
    main.cpp

    SortByName.cpp
    SortByRating.cpp
    CountTwoness.cpp
    CountExcellent.cpp
    VectorMathExcellent.cpp
    GroupsId.cpp
    Groups.cpp
)