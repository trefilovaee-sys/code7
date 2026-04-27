#include "task5.h"
#include <queue>
#include <set>
#include <utility>

using Point = std::pair<unsigned int, unsigned int>;

bool can_reach(unsigned int fx, unsigned int fy) {
    if (fx == 1 && fy == 1) return true;
    
    std::queue<Point> q;
    std::set<Point> visited;
    
    q.push({fx, fy});
    visited.insert({fx, fy});
    
    while (!q.empty()) {
        Point current = q.front();
        q.pop();
        
        unsigned int x = current.first;
        unsigned int y = current.second;
        
        if (x == 1 && y == 1) return true;
        
        if (y > x) {
            Point next = {x, y - x};
            if (visited.find(next) == visited.end()) {
                visited.insert(next);
                q.push(next);
            }
        }
        
        if (x > y) {
            Point next = {x - y, y};
            if (visited.find(next) == visited.end()) {
                visited.insert(next);
                q.push(next);
            }
        }
        
        if (x % 2 == 0) {
            Point next = {x / 2, y};
            if (visited.find(next) == visited.end()) {
                visited.insert(next);
                q.push(next);
            }
        }
        
        if (y % 2 == 0) {
            Point next = {x, y / 2};
            if (visited.find(next) == visited.end()) {
                visited.insert(next);
                q.push(next);
            }
        }
    }
    
    return false;
}