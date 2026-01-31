cmake_minimum_required(VERSION 3.31)
project(nxFinder)

set(CMAKE_CXX_STANDARD 26)

add_executable(nxFinder main.cpp
        helpers.h
)

if(MINGW)
    set(CMAKE_EXE_LINKER_FLAGS "${CMAKE_EXE_LINKER_FLAGS} -static-libgcc -static-libstdc++ -static")
endif()
