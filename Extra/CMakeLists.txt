cmake_minimum_required(VERSION 3.16)

project(Extra LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_executable(Extra main.cpp
    trip.h trip.cpp
    transport.h transport.cpp


)

include(GNUInstallDirs)
install(TARGETS Extra
    LIBRARY DESTINATION ${CMAKE_INSTALL_LIBDIR}
    RUNTIME DESTINATION ${CMAKE_INSTALL_BINDIR}
)
