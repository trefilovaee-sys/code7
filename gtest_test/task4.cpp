#include "task4.h"
#include <string>
#include <vector>
#include <algorithm>
#include <climits>
#include <cstdlib>

static int to_minutes(const std::string& t) {
    int hours = std::stoi(t.substr(0, 2));
    int minutes = std::stoi(t.substr(3, 2));
    return hours * 60 + minutes;
}

int min_time_difference(const std::vector<std::string>& times) {
    if (times.size() < 2) return 0;
    
    std::vector<int> mins;
    for (const auto& t : times) {
        mins.push_back(to_minutes(t));
    }
    
    std::sort(mins.begin(), mins.end());
    
    int min_diff = INT_MAX;
    for (size_t i = 1; i < mins.size(); i++) {
        min_diff = std::min(min_diff, mins[i] - mins[i-1]);
    }
    
    int circular = 1440 - mins.back() + mins.front();
    min_diff = std::min(min_diff, circular);
    
    return min_diff;
}