cmake_minimum_required(VERSION 4.1)
project(TCP_Implementation C)

set(CMAKE_C_STANDARD 23)
set(CMAKE_C_STANDARD_REQUIRED ON)

add_executable(TCP_Implementation main.c
        sender.c
        receiver.c
        segment.c
        udp_connection.c
)
