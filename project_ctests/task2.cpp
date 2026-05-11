#include <iostream>
#include <vector>
#include <math.h>
#include "task2.h"

int task2(int sx,int sy,int fx,int fy, unsigned int t){
    if (t == 0) {
        return (sx == fx && sy == fy);
    }
    int dx = abs(sx-fx);
    int dy = abs(sy-fy);
    int min_steps = std::max(dx,dy);
    if (t < min_steps) return false;
    if (t == min_steps) return true;
    if (sx == fx && sy == fy) {
        return (t != 1);
    }

    return true;
}