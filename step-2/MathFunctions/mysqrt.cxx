
// Base dependencies
#include <iostream>

// Include the header file
#include "mysqrt.h"

// Define the detail namespace
namespace mathfunctions {
namespace detail {
        // a hack square root calculation using simple operations
        double mysqrt(double x){

            // Check for negative input
            if (x <= 0) {
                return 0;
            }

            // Instantiate the result
            double result = x;

            // Perform ten iterations
            for (int i = 0; i < 10; ++i) {
                if (result <= 0) {
                result = 0.1;
                }
                double delta = x - (result * result);
                result = result + 0.5 * delta / result;
                std::cout << "Computing sqrt of " << x << " to be " << result << std::endl;
            }

            // Return the final result
            return result;
            
        }
    }
}