# Set the minimum required version of CMake to be 3.10
cmake_minimum_required(VERSION 3.10)

# Specify the project name and version
project(Tutorial VERSION 1.0)

# Specify the C++ standard
set(CMAKE_CXX_STANDARD 11)
set(CMAKE_CXX_STANDARD_REQUIRED True)

# Specify a header file to be inserted in the compiled source code
# (Configured header file)
configure_file(TutorialConfig.h.in TutorialConfig.h)

# Specify the main executable binary
add_executable(Tutorial tutorial.cxx)

# Specify the include directories
target_include_directories(Tutorial PUBLIC "${PROJECT_BINARY_DIR}")