
# Initial and most important CMake command
# - Sets up policy settings and ensures the functions are run in a 
# compatible manner
cmake_minimum_required(VERSION 3.20)

# Sets up the project
# - Project name, language, and version
project(Hello)

# Creates an executable with the specified source files
add_executable(Hello Hello.c)
