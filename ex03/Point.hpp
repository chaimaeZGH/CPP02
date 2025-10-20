#ifndef POINT_HPP
#define POINT_HPP
#include "Fixed.hpp"

class Point{
    private:
        Fixed x;
        Fixed y;
    public:
    Point();
    ~Point();
    Point(const float a, const float b);
    Point(const Point &other);
    Point &operator=(const Point &other);
    Fixed getFixedx(void) const;
    void setFixedx(Fixed const raw);
    Fixed getFixedy(void) const;
    void setFixedy(Fixed const raw);
    bool operator==(const Point& other) const
    {
        if(this->x == other.getFixedx() && this->y == other.getFixedy())
            return true;
        else
            return false;
    }

};
bool bsp( Point const a, Point const b, Point const c, Point const point);
#endif