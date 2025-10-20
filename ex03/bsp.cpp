#include "Point.hpp"

float area(Point a, Point b, Point c) 
{

    return (abs((a.getFixedx().toFloat()*(b.getFixedy().toFloat()-c.getFixedy().toFloat()) + b.getFixedx().toFloat()*(c.getFixedy().toFloat()-a.getFixedy().toFloat()) + c.getFixedx().toFloat()*(a.getFixedy().toFloat()-b.getFixedy().toFloat())) / 2.0f));
}

bool bsp( Point const a, Point const b, Point const c, Point const point)
{
    float A = area(a,b,c);
    float A1 = area(point,b,c);
    float A2 = area(a,point,c);
    float A3 = area(a,b,point);
    if((point==a) || (point==b) || (point==c))
        return false;
    if(A1==0||A2==0||A3==0)
        return false;
    return (A == A1 + A2 + A3);
}
