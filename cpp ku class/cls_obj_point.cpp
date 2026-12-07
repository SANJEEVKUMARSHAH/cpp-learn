// point.cpp😍
// This file contains the function definitions.
#include "cls_obj_point.h"
#include<cmath>

void point::setCordinates(double x, double y)
{
    this->x = x;
    this->y = y;
}

double point::distancefrom(const point &anotherpoint) const
{
    double sq_xdiff = pow(anotherpoint.x - this->x, 2);
    double sq_ydiff = pow(anotherpoint.y - this->y, 2);

    return sqrt(sq_xdiff + sq_ydiff);
}
