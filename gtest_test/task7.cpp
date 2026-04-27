#include "task7.h"

static bool has_consecutive_ones(unsigned int x) {
    return (x & (x >> 1)) != 0;
}

int count_no_consecutive_ones(unsigned int n) {
    int count = 0;
    for (unsigned int i = 0; i <= n; i++) {
        if (!has_consecutive_ones(i)) {
            count++;
        }
    }
    return count;
}