#include "Fixed.hpp"

const int Fixed::_fractBits = 8;

Fixed::Fixed(): _fixed(0)
{
	std::cout<< "Default constructor called" << std::endl;
}

Fixed::Fixed(const Fixed& input)
{
	std::cout<< "Copy constructor called" << std::endl;
	*this = input;
}

Fixed&	Fixed::operator=(const Fixed& input)
{
	std::cout << "Copy assignment operator called" << std::endl;
	if (&input != this)
		this->_fixed = input.getRawBits();
	return (*this);
}

int Fixed::getRawBits( void ) const
{
	std::cout << "getRawBits member function called" << std::endl;
	return (this->_fixed);
}

void Fixed::setRawBits( int const raw )
{
	std::cout << "setRawBits member function called" << std::endl;
	this->_fixed = raw;
}

Fixed::~Fixed()
{
	std::cout<< "Destructor called" << std::endl;
}


