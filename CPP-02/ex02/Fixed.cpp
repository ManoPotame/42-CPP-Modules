#include "Fixed.hpp"

const int Fixed::_fractBits = 8;

/*************************** CONSTRUCTOR/DESTRUCTOR ***************************/
Fixed::Fixed(): _fixed()
{
	std::cout<< "Default constructor called" << std::endl;
	this->_fixed = 0;
}

Fixed::Fixed(const Fixed& input):_fixed(input.getRawBits())
{
	std::cout<< "Copy constructor called" << std::endl;
	*this = input;
}

Fixed::Fixed(const int& value):_fixed(value)
{
	std::cout<< "Int constructor called" << std::endl;
	this->setRawBits(value << this->_fractBits);
}

Fixed::Fixed(const float& value)
{
	std::cout<< "Float constructor called" << std::endl;
	this->setRawBits(roundf(value * (1 << this->_fractBits)));
}
/******************************************************************************/

/********************************* COMPARISON *********************************/
bool	Fixed::operator>(const Fixed& comp) const
{
	return (this->_fixed > comp.getRawBits());
}

bool	Fixed::operator>=(const Fixed& comp)const
{
	return (this->getRawBits() >= comp.getRawBits());
}

bool	Fixed::operator<(const Fixed& comp) const
{
	return (this->getRawBits() < comp.getRawBits());
}

bool	Fixed::operator<=(const Fixed& comp)const
{
	return (this->getRawBits() <= comp.getRawBits());
}

bool	Fixed::operator==(const Fixed& comp)const
{
	return (this->getRawBits() == comp.getRawBits());
}

bool	Fixed::operator!=(const Fixed& comp)const
{
	return (this->getRawBits() != comp.getRawBits());
}
/******************************************************************************/


/********************************* ARITHMETIC *********************************/
Fixed	Fixed::operator+(const Fixed& add)
{
	return (Fixed(this->toFloat() + add.toFloat()));
}

Fixed	Fixed::operator-(const Fixed& sub)
{
	return (Fixed(this->toFloat() - sub.toFloat()));
}

Fixed	Fixed::operator*(const Fixed& mul)
{
	return (Fixed(this->toFloat() * mul.toFloat()));
}

Fixed	Fixed::operator/(const Fixed& div)
{
	return (Fixed(this->toFloat() / div.toFloat()));
}
/******************************************************************************/


/**************************** INCREMENT-DECREMENT *****************************/
Fixed&	Fixed::operator++(void)
{
	this->_fixed += 1;
	return (*this);
}

Fixed	Fixed::operator++(int)
{
	Fixed	increm(*this);
	this->_fixed++;
	return (increm);
}

Fixed&	Fixed::operator--(void)
{
	this->_fixed -= 1;
	return (*this);
}

Fixed	Fixed::operator--(int)
{
	Fixed	decrem(*this);
	this->_fixed--;
	return (decrem);
}
/******************************************************************************/

/********************************** MIN/MAX ***********************************/
Fixed&	Fixed::min(Fixed& a, Fixed& b)
{
	if (a.getRawBits() < b.getRawBits())
		return (a);
	return (b);
}

const Fixed&	Fixed::min(const Fixed& a, const Fixed& b)
{
	if (a.getRawBits() < b.getRawBits())
		return (a);
	return (b);
}

Fixed&	Fixed::max(Fixed& a, Fixed& b)
{
	if (a.getRawBits() > b.getRawBits())
		return (a);
	return (b);
}

const Fixed&	Fixed::max(const Fixed& a, const Fixed& b)
{
	if (a.getRawBits() > b.getRawBits())
		return (a);
	return (b);
}
/******************************************************************************/

Fixed&	Fixed::operator=(const Fixed& value)
{
	std::cout << "Copy assignment called" << std::endl;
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

