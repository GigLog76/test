#include <iostream>
#include <vector>
#include "task.h"

int task1(int num,int time){
    if(num == 1) return 1;
    bool side = (time /num)%2;
    int res;
    int victim = time % num;
    if (side){
        res = (num - victim)-1;
        
    } 
    else{
        res = victim+1;
    }
    return res;
}