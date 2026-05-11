#include "task4.h"
#include <string>
#include <vector>
#include <algorithm>
#include <climits>
#include <cstdlib>

static int toMinutes(const std::string& t) {
    int h = std::stoi(t.substr(0, 2));
    int m = std::stoi(t.substr(3, 2));
    return h * 60 + m;
}

int minTimeDifference(const std::vector<std::string>& times) {
    if (times.size() < 2) return -1;
    std::vector<int> mins;
    mins.reserve(times.size());
    for (const auto& t : times) {
        mins.push_back(toMinutes(t));
    }
    std::sort(mins.begin(), mins.end());
    int best = INT_MAX;
    for (size_t i = 1; i < mins.size(); ++i) {
        best = std::min(best, mins[i] - mins[i - 1]);
    }

    int wrap = mins.front() + 1440 - mins.back();
    best = std::min(best, wrap);
    return best;
}