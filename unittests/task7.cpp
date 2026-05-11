#include "task7.h"
#include <vector>
#include <functional>

int countWithoutConsecutiveOnes(int n) {
    if (n < 0) return 0;

    std::vector<int> bits;
    int temp = n;
    while (temp > 0) {
        bits.push_back(temp & 1);
        temp >>= 1;
    }
    if (bits.empty()) bits.push_back(0);

    std::vector<std::vector<std::vector<int>>> dp(bits.size() + 1,
        std::vector<std::vector<int>>(2, std::vector<int>(2, -1)));

    std::function<int(int,int,int)> dfs = [&](int p, int prev_one, int tight) -> int {
        if (p == -1) return 1; 
        if (dp[p][prev_one][tight] != -1) return dp[p][prev_one][tight];
        int limit = tight ? bits[p] : 1;
        int total = 0;
        for (int d = 0; d <= limit; ++d) {
            if (prev_one && d == 1) continue;
            total += dfs(p - 1, d == 1, tight && (d == limit));
        }
        return dp[p][prev_one][tight] = total;
    };
    return dfs(bits.size() - 1, 0, 1);
}