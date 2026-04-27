#include "task8.h"
#include <vector>
#include <utility>
#include <algorithm>
#include <stack>

using Point = std::pair<int, int>;

static int cross(const Point& o, const Point& a, const Point& b) {
    return (a.first - o.first) * (b.second - o.second) -
           (a.second - o.second) * (b.first - o.first);
}

static int dist_sq(const Point& a, const Point& b) {
    int dx = a.first - b.first;
    int dy = a.second - b.second;
    return dx*dx + dy*dy;
}

static Point origin;

static bool compare_angle(const Point& a, const Point& b) {
    int cp = cross(origin, a, b);
    if (cp == 0) {
        return dist_sq(origin, a) < dist_sq(origin, b);
    }
    return cp > 0;
}

std::vector<Point> convex_hull(std::vector<Point>& points) {
    std::sort(points.begin(), points.end());
    points.erase(std::unique(points.begin(), points.end()), points.end());
    
    if (points.size() <= 1) return points;
    
    size_t start = 0;
    for (size_t i = 1; i < points.size(); i++) {
        if (points[i].second < points[start].second ||
            (points[i].second == points[start].second && points[i].first < points[start].first)) {
            start = i;
        }
    }
    
    std::swap(points[0], points[start]);
    origin = points[0];
    
    std::sort(points.begin() + 1, points.end(), compare_angle);
    
    std::vector<Point> unique_pts;
    unique_pts.push_back(points[0]);
    for (size_t i = 1; i < points.size(); i++) {
        while (i < points.size() - 1 && cross(origin, points[i], points[i+1]) == 0) {
            i++;
        }
        unique_pts.push_back(points[i]);
    }
    
    if (unique_pts.size() <= 2) return unique_pts;
    
    std::stack<Point> hull;
    hull.push(unique_pts[0]);
    hull.push(unique_pts[1]);
    
    for (size_t i = 2; i < unique_pts.size(); i++) {
        Point top = hull.top();
        hull.pop();
        
        while (!hull.empty() && cross(hull.top(), top, unique_pts[i]) <= 0) {
            top = hull.top();
            hull.pop();
        }
        hull.push(top);
        hull.push(unique_pts[i]);
    }
    
    std::vector<Point> result;
    while (!hull.empty()) {
        result.push_back(hull.top());
        hull.pop();
    }
    
    std::reverse(result.begin(), result.end());
    return result;
}