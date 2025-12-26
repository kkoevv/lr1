#include <iostream>
#include <cmath>
#include "functions.hpp"

int main() {
    int m, n;
    int upper_limit;
    
    std::cout << "Enter upper limit: ";
    std::cin >> upper_limit;
    
    if (upper_limit <= 0) {
        std::cout << "Upper limit must be positive!" << std::endl;
        return 1;
    }
    
    closest_pair_tonum(upper_limit, m, n);
    
    if (m == 0 && n == 0) {
        std::cout << "No pair found for upper limit " << upper_limit << std::endl;
    } else {
        std::cout << "\nClosest pair: (" << m << ", " << n << ")" << std::endl;
        std::cout << m << " + " << n << " = " << m + n << " = " 
                  << static_cast<int>(std::sqrt(m + n)) << "^2" << std::endl;
        std::cout << m << " - " << n << " = " << m - n << " = " 
                  << static_cast<int>(std::sqrt(m - n)) << "^2" << std::endl;
    }
    
    return 0;
}