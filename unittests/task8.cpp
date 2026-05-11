#include "task8.h"
#include <algorithm>
#include <vector>

using Point = std::pair<int, int>;

static int cross(const Point& O, const Point& A, const Point& B) {
    return (A.first - O.first) * (B.second - O.second) - (A.second - O.second) * (B.first - O.first);
}

static std::vector<Point> buildHull(std::vector<Point> pts) {
    int n = pts.size();
    if (n <= 1) return pts;
    std::sort(pts.begin(), pts.end());
    std::vector<Point> hull;
    for (int i = 0; i < n; ++i) {
        while (hull.size() >= 2 && cross(hull[hull.size()-2], hull.back(), pts[i]) <= 0)
            hull.pop_back();
        hull.push_back(pts[i]);
    }
    int lower_len = hull.size();
    for (int i = n-2; i >= 0; --i) {
        while (hull.size() > static_cast<size_t>(lower_len) && cross(hull[hull.size()-2], hull.back(), pts[i]) <= 0)
            hull.pop_back();
        hull.push_back(pts[i]);
    }
    hull.pop_back();
    return hull;
}

std::vector<std::pair<int, int>> convexHullPoints(const std::vector<std::pair<int, int>>& points) {
    if (points.size() <= 1) return points;
    return buildHull(points);
}