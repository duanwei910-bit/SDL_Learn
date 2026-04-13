cmake_minimum_required(VERSION 3.10)
project(MySDLGame)

# 要求 C++17 标准
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# 核心步骤：让 CMake 在你的 Linux 系统中寻找 SDL2 库
find_package(SDL2 REQUIRED)

# 定义你的可执行程序名字和源代码
add_executable(MySDLGame main.cpp)

# 核心步骤：将找到的 SDL2 库链接到你的程序中
target_link_libraries(MySDLGame SDL2::SDL2)