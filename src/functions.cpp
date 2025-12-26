#include "functions.hpp"

int is_square(int value) {
    if (value <= 0) {
        return 0;
    }
    for (int i = 1; i * i <= value; i++) {
        if (i * i == value) return 1;
    }
    return 0;
}

void closest_pair_tonum(int upper_limit, int& out1, int& out2) {
    for (int m = upper_limit - 1; m > 1; m--) {
        for (int n = m - 1; n > 0; n--) {
            int sum = m + n;
            int diff = m - n;
            
            if (is_square(sum) && is_square(diff)) {
                out1 = m;
                out2 = n;
                return;  
            }
        }
    }
    
    out1 = 0;
    out2 = 0;
}