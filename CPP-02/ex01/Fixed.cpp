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

Fixed::Fixed(const int& value)
{
	std::cout<< "Int constructor called" << std::endl;
	this->setRawBits(value << this->_fractBits);
}

Fixed::Fixed(const float& value)
{
	std::cout<< "Float constructor called" << std::endl;
	this->setRawBits(roundf(value * (1 << this->_fractBits)));
}

Fixed&	Fixed::operator=(const Fixed& value)
{
	std::cout << "Copy assignment operator called" << std::endl;
	if (this != &value)
		this->_fixed = value.getRawBits();
	return (*this);
}

int Fixed::getRawBits( void ) const
{
	return (this->_fixed);
}

void Fixed::setRawBits( int const raw )
{
	this->_fixed = raw;
}

int		Fixed::toInt() const
{
	return (this->_fixed >> this->_fractBits);
}

// To float: divide by 2^8
float Fixed::toFloat() const
{
	return ((float)this->_fixed / (1 << this->_fractBits));
}

Fixed::~Fixed()
{
	std::cout<< "Destructor called" << std::endl;
}

// Must be non-member function (ostream is on the left)
std::ostream&	operator<<(std::ostream& os, const Fixed& fixed) {
	os << fixed.toFloat();
	return os;
}

