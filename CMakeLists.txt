cmake_minimum_required(VERSION 4.0)
project(zmq_paranoid_pirate_pattern)

set(CMAKE_CXX_STANDARD 17)

find_library(LIB_CZMQ czmq HINTS /usr/lib/x86_64-linux-gnu)

if(LIB_CZMQ)
    message(STATUS "Found CZMQ library: ${LIB_CZMQ}")
else()
    message(FATAL_ERROR "CZMQ library not found!")
endif()

add_executable(ppqueue ppqueue.cpp ppqueue.h
        zmsg.h)
target_link_libraries(ppqueue ${LIB_CZMQ} zmq)

add_executable(ppworker ppworker.cpp ppworker.h
        zmsg.h)
target_link_libraries(ppworker ${LIB_CZMQ} zmq)

add_executable(lpclient lpclient.h lpclient.cpp zhelpers.h)
target_link_libraries(lpclient zmq)
