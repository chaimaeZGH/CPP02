#include "Fixed.hpp"


const int Fixed::fractionalBits = 8;

Fixed::Fixed()//
{ 
    value = 0;
    std::cout << "Default constructor called" << std::endl;
}

Fixed::Fixed(const Fixed& original)//
{
    value = original.value;
     std::cout << "Copy constructor called" << std::endl;
}

Fixed& Fixed::operator=(const Fixed& original)//
{
    std::cout << "Copy assignment operator called" << std::endl;
    if (this != &original)
    {
        value = original.getRawBits();
    }
    return *this;
}

std::ostream& operator<<(std::ostream& out, const Fixed& other)
{
    out << other.toFloat();
    return out;
}

Fixed :: ~Fixed()
{
    std::cout << "Destructor called" << std::endl;
}

void Fixed::setRawBits( int const raw )
{
    value = raw;
    std::cout << "setRawBits member function called" << std::endl;
}

int Fixed::getRawBits( void ) const
{
    std::cout << "getRawBits member function called" << std::endl;
    return value;
}


Fixed::Fixed(const int n)
{

    this->value = n << this->fractionalBits;
    std::cout << "Int constructor called" << std::endl;
}
Fixed::Fixed(const float f)
{
    this->value = roundf(f * (1<<this->fractionalBits));
    std::cout << "float constructor called" << std::endl;
}

float  Fixed::toFloat (void) const
{
    return (float)this->value / (1 << this->fractionalBits);
}

int  Fixed::toInt (void) const
{
    return (this->value >> this->fractionalBits);
}

