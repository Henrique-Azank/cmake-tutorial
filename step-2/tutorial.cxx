// A simple program that computes the square root of a number
#include <cmath>
#include <iostream>
#include <string>

// Include the configured header file
#include "TutorialConfig.h"

// Include the MathFunctions header
#include "MathFunctions.h"

/**
  Main entry point to the program:
    argc - number of arguments passed (>1)
    argv - list of argument strings
*/
int main(int argc, char* argv[])
{
  // Check for valid input
  if (argc < 2) {
    // Create a print statement using Tutorial_VERSION_MAJOR
    std::cout << "Tutorial version: " << Tutorial_VERSION_MAJOR << "." << Tutorial_VERSION_MINOR << std::endl;
    
    // Print the usage of the script
    std::cout << "Usage: " << argv[0] << " number" << std::endl;
    return 1;
  }

  // Convert input to double
  double const inputValue = std::stod(argv[1]);

  // Calculate square root
  double const outputValue = mathfunctions::sqrt(inputValue);

  // Print the result
  std::cout << "The square root of " << inputValue << " is " << outputValue
            << std::endl;

  // End the program
  return 0;
}