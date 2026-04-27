#include "task1.h"

int get_broom_holder(int n, unsigned int time) {
    if (n <= 0) return 0;
    if (n == 1) return 1;
    
    int period = 2 * (n - 1);
    int effective = time % period;
    
    if (effective < n) {
        return effective + 1;
    } else {
        return 2 * n - effective - 1;
    }
}