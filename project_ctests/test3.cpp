#include "task2.h"

int main() {

    if (task2(0, 0, 0, 0, 1) != false) return 1;
    // t=2 → true
    if (task2(0, 0, 0, 0, 2) != true) return 1;
    return 0;
}