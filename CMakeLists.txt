cmake_minimum_required(VERSION 3.26)
project(Snake LANGUAGES CXX)

include(FetchContent)

# Défini ou récupérer la librairie terminal_ctrl (commit fixé pour avoir la même version)
FetchContent_Declare(
    terminal_ctrl
    GIT_REPOSITORY https://github.com/dsmtE/terminal_ctrl
    GIT_TAG a911d289c86f812f02de5e16b4d39992b1d117cd
)

# Clone terminal_ctrl puis ajoute son CMakeLists.txt au projet
FetchContent_MakeAvailable(terminal_ctrl)

add_subdirectory(lib/piksel)

add_executable(snake src/main.cpp src/Position.cpp src/Snake.cpp src/Apple.cpp src/GraphTerminal.cpp src/GraphPiksel.cpp src/Menu.cpp)
target_compile_features(snake PRIVATE cxx_std_20)
target_include_directories(snake
    PUBLIC src
    PUBLIC include
    PUBLIC lib/piksel/src
)
# terminal_ctrl
target_link_libraries(snake PRIVATE terminal_ctrl piksel)

#cmake .			attention à bien mettre un s à CmakeLists
#cmake --build .