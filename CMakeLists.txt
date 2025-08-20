cmake_minimum_required(VERSION 3.16)
project(DiscountCalculator)

set(CMAKE_CXX_STANDARD 17)

# Enable Qt's auto-MOC (Meta Object Compiler)
set(CMAKE_AUTOMOC ON)

find_package(Qt6 REQUIRED COMPONENTS Widgets)

set(SOURCES
        main.cpp
        MainWindow.cpp
        MainWindow.h
)

qt_add_executable(DiscountCalculator
        ${SOURCES}
)

target_link_libraries(DiscountCalculator PRIVATE Qt6::Widgets)
