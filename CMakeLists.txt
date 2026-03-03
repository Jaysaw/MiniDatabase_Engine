cmake_minimum_required(VERSION 4.0)
project(Database_Engine)

set(CMAKE_CXX_STANDARD 20)

add_executable(Database_Engine main.cpp
        Database.cpp
        Database.h
        Table.cpp
        Table.h
        Parser.cpp
        Parser.h)
