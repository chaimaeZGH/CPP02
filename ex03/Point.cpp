#include "Point.hpp"

Point::Point()
{
    Fixed x(void);
    Fixed y(void);
}
Point::~Point()
{
    x.~Fixed();
    y.~Fixed();
}

Point::Point(const float a, const float b) : x(a), y(b)
{
    // The member initializer list above does all the work:
    // - x(a) calls Fixed::Fixed(const float f) constructor
    // - y(b) calls Fixed::Fixed(const float f) constructor
    // No need for any code in the body!
}

Point::Point(const Point &other)
{
    x = other.x;
    y = other.y;
}

Point& Point::operator=(const Point &other)
{
    if(this != &other)
    {
        x = other.getFixedx();
        y = other.getFixedy();
    }
    return *this;
}

Fixed Point:: getFixedx(void) const
{
    return x;
}

void Point::setFixedx(Fixed const raw)
{
    x = raw;
}

Fixed Point::getFixedy(void) const
{
    return y;
}
void Point::setFixedy(Fixed const raw)
{
    y = raw;
}