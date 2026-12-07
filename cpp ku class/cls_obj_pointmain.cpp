// pointmain.cpp😍
// This file contains the main program.
#include <iostream>
#include <cmath>
#include "cls_obj_point.h"   // header (.h) file name
int main()
{
    point p1;
    p1.setCordinates(10, 20);
    point p2;
    p2.setCordinates(0, 10);

    std::cout << "distance => " << p1.distancefrom(p2) << std::endl;

    return 0;
}