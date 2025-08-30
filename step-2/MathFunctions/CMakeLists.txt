
# Math Functions Library CMake

# Create the library target
add_library(MathFunctions MathFunctions.cxx)

# Setup an optional for either using the base math implementation
# or using the provided library implementation
option(USE_MYMATH "Use tutorial provided math implementation" ON)

# Creates a compile definition based on the preferences of the
# user compiling the library 
if (USE_MYMATH)
    # Create the compiler definition USE_MYMATH
    target_compile_definitions(MathFunctions PRIVATE "USE_MYMATH")

    # Creates an additional library for the mysqrt function
    add_library(SqrtLibrary STATIC
                mysqrt.cxx
                )

    # Adds the library as link
    target_link_libraries(MathFunctions PRIVATE SqrtLibrary)
endif()
