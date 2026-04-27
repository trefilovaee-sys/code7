#include "task2.h"
#include <algorithm>
#include <cstdlib>

bool can_reach_exactly(int sx, int sy, int fx, int fy, unsigned int t) {
    int dx = std::abs(fx - sx);
    int dy = std::abs(fy - sy);
    int min_moves = std::max(dx, dy);
    
    return (t >= static_cast<unsigned int>(min_moves)) && ((t - min_moves) % 2 == 0);
}