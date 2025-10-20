#include "Fixed.hpp"


const int Fixed::fractionalBits = 8;

Fixed::Fixed()//
{ 
    value = 0;
}

Fixed::Fixed(const Fixed& original)//
{
    value = original.value;
}

Fixed& Fixed::operator=(const Fixed& original)//
{
    if (this != &original)
    {
        value = original.getRawBits();
    }
    return *this;
}
bool Fixed::operator==(const Fixed& other) const
{
    return (this->value == other.getRawBits());//<<but the value is a privet 
}
bool Fixed::operator!=(const Fixed& other) const
{
    return (this->value != other.getRawBits());
}
bool Fixed::operator>(const Fixed& other) const
{
    return (this->value > other.getRawBits());
}
bool Fixed::operator<(const Fixed& other) const
{
    return (this->value < other.getRawBits());
}
bool Fixed::operator>=(const Fixed& other) const
{
    return (this->value >= other.getRawBits());
}
bool Fixed::operator<=(const Fixed& other) const
{
    return (this->value <= other.getRawBits());
}

Fixed &Fixed::operator++()
{
    this->value++;
    return *this;
}
Fixed &Fixed::operator--()
{
    this->value--;
    return *this;
}

Fixed Fixed::operator++(int)
{
    Fixed tmp(*this);
    this->value++;
    return tmp; 
}
Fixed Fixed::operator--(int)
{
    Fixed tmp(*this);
    this->value--;
    return tmp; 
}

// -------------
const Fixed &Fixed::min(const Fixed &a, const Fixed &b)
{
    if (a.value < b.value)
        return a;
    else
        return b;
}
Fixed &Fixed::min(Fixed &a, Fixed &b)
{
    if (a.value < b.value)
        return a;
    else
        return b;
}
const Fixed &Fixed::max(const Fixed &a, const Fixed &b)
{
    if (a.value > b.value)
        return a;
    else
        return b;
}
Fixed &Fixed::max(Fixed &a, Fixed &b)
{
    if (a.value > b.value)
        return a;
    else
        return b;
}
// ---------------

std::ostream& operator<<(std::ostream& out, const Fixed& other)
{
    out << other.toFloat();
    return out;
}

Fixed :: ~Fixed()
{ //no need to print
}

void Fixed::setRawBits( int const raw )
{
    value = raw;
}
int Fixed::getRawBits( void ) const
{
    return value;
}

Fixed::Fixed(const int n)
{
    this->value = n << this->fractionalBits;
}
Fixed::Fixed(const float f)
{
    this->value = roundf(f * (1<<this->fractionalBits));
}

float  Fixed::toFloat (void) const
{
    return (float)this->value / (1 << this->fractionalBits);
}

int  Fixed::toInt (void) const
{
    return (this->value >> this->fractionalBits);
}

Fixed Fixed::operator+(const Fixed &other)
{
    return Fixed(this->toFloat() + other.toFloat());
}
Fixed Fixed::operator-(const Fixed &other)
{
    return Fixed(this->toFloat() - other.toFloat());
}
Fixed Fixed::operator*(const Fixed &other)
{
    return Fixed(this->toFloat() * other.toFloat());
}
Fixed Fixed::operator/(const Fixed &other)
{
    return Fixed(this->toFloat() / other.toFloat());
}