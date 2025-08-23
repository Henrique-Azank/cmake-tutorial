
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

# Add a subdirectory for the MathFunctions library
add_subdirectory(MathFunctions)

# Specify the main executable binary
add_executable(Tutorial tutorial.cxx)

# Add the library target to the executable target
target_link_libraries(Tutorial PUBLIC MathFunctions)

# Specify the include directories
target_include_directories(Tutorial PUBLIC 
                            # Add the binary directory to the include path
                            "${PROJECT_BINARY_DIR}"
                            # Add the library code to the include path
                            "${PROJECT_SOURCE_DIR}/MathFunctions"
                            )
