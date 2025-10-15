cmake_minimum_required(VERSION 3.12)
project(BigInteger VERSION 1.0.0 LANGUAGES CXX)

# Установка стандарта C++
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

# Опции компилятора
if(MSVC)
    set(CMAKE_CXX_FLAGS "${CMAKE_CXX_FLAGS} /W4")
else()
    set(CMAKE_CXX_FLAGS "${CMAKE_CXX_FLAGS} -Wall -Wextra -pedantic")
endif()

# Включение директорий
include_directories(include)

# Создание библиотеки
add_library(bigint
    source/bigint.cpp
    include/bigint.h
)

# Установка свойств для библиотеки
set_target_properties(bigint PROPERTIES
    CXX_STANDARD 17
    CXX_STANDARD_REQUIRED ON
    POSITION_INDEPENDENT_CODE ON
)

# Создание исполняемого файла
add_executable(bigint_demo
    main/main.cpp
)

# Связывание библиотеки с исполняемым файлом
target_link_libraries(bigint_demo bigint)

# Установка свойств для исполняемого файла
set_target_properties(bigint_demo PROPERTIES
    CXX_STANDARD 17
    CXX_STANDARD_REQUIRED ON
)