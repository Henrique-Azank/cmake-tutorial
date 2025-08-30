
// Base dependencies
#include <cmath>

// Project header files
#include "MathFunctions.h"

/**
 * Include or not the 
 * header file of out own lib
 * implementation based on user 
 * preference
 */
#ifdef USE_MYMATH
  #include "mysqrt.h"
#endif

namespace mathfunctions {
double sqrt(double x)
{
  /**
   * We can either use our definition of the 
   * square root function or rely on the
   * base implementation
   */
  #ifdef USE_MYMATH
    return detail::mysqrt(x);
  #else
    return std::sqrt(x);
  #endif
}
}