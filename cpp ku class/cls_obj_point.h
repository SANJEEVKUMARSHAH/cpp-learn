// point.h 😍
// This file contains the class declaration.👌
#pragma once
class point
{
private:
    double x, y;

public:
    void setCordinates(double x, double y);
    double distancefrom(const point &anotherpoint) const;
};
