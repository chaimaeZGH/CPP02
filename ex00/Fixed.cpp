#include "Fixed.hpp"

const int Fixed::fractionalBits = 8;

Fixed::Fixed()
{ 
    value = 0;
    std::cout << "Default constructor called" << std::endl;
}

Fixed::Fixed(const Fixed& original)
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