cmake_minimum_required(VERSION 3.16)

project(Concepts_in_C__20 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS ON)   # enables gnu++20

add_executable(Concepts_in_C__20
        main.cpp
        concepts.cpp
        "Constrained Template Parameters.cpp"
        "Concept Overloading.cpp"
        "Constrained vs Unconstrained Templates.cpp"
        "The requires Keyword.cpp"
        "requires 2.cpp"
        is_base_of_v.cpp
        "Trailing Requires Clause.cpp"
        "Abbreviated Function Template.cpp"
        "Combine Approach.cpp"
)
