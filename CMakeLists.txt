cmake_minimum_required(VERSION 3.31)
project(nxFinder)

set(CMAKE_CXX_STANDARD 26)

add_executable(nxFinder main.cpp

)

target_sources (nxFinder
        PRIVATE FILE_SET CXX_MODULES
            BASE_DIRS ${CMAKE_CURRENT_SOURCE_DIR}
            FILES
                helpers.cpp
                chromeInjection.cpp
)


if(MINGW)
    set(CMAKE_EXE_LINKER_FLAGS "${CMAKE_EXE_LINKER_FLAGS} -static-libgcc -static-libstdc++ -static")
endif()
