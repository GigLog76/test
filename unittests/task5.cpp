#include "task5.h"
#include <queue>
#include <unordered_set>
#include <utility>

struct PairHash {
    std::size_t operator()(const std::pair<unsigned, unsigned>& p) const {
        return std::hash<unsigned>()(p.first) ^ (std::hash<unsigned>()(p.second) << 1);
    }
};

bool canReach(unsigned fx, unsigned fy) {
    if (fx == 1 && fy == 1) return true;
    std::queue<std::pair<unsigned, unsigned>> q;
    std::unordered_set<std::pair<unsigned, unsigned>, PairHash> visited;
    q.push({1, 1});
    visited.insert({1, 1});

    while (!q.empty()) {
        auto [x, y] = q.front(); q.pop();
        unsigned moves[4][2] = {
            {x, (y > x ? y - x : 0)},      
            {(x > y ? x - y : 0), y},      
            {2 * x, y},
            {x, 2 * y}
        };
        for (auto [nx, ny] : moves) {
            if (nx == fx && ny == fy) return true;
            if (nx > fx && ny > fy) continue; 
            if (nx > 10000 || ny > 10000) continue;
            if (!visited.count({nx, ny})) {
                visited.insert({nx, ny});
                q.push({nx, ny});
            }
        }
    }
    return false;
}