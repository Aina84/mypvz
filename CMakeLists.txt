cmake_minimum_required(VERSION 3.10)
project(sfml_projet_first)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

add_executable(mypvz main.cpp src/Enemy/enemy.cpp src/Tower/tower.cpp src/Game/game.cpp)
target_link_libraries(mypvz sfml-graphics sfml-window sfml-system)