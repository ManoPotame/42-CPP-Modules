#include "WrongCat.hpp"

/****************************** CANONICAL FORM ********************************/
WrongCat::WrongCat(): WrongAnimal("Not a Cat")
{
	std::cout << "WrongCat: Constructor called" << std::endl;
}

WrongCat::WrongCat(WrongCat& other): WrongAnimal(other)
{
	*this = other;
	std::cout << "WrongCat: Copy constructor called" << std::endl;
}

WrongCat::~WrongCat()
{
	std::cout << "WrongCat: Destructor called" << std::endl;
}

WrongCat& WrongCat::operator=(const WrongCat& input)
{
	if (this != &input)
	{
		_type = input._type;
	}
	std::cout << "WrongCat: Copy assignement constructor called" << std::endl;
	return (*this);
}

/********************************** GET/SET ***********************************/
std::string WrongCat::getType() const
{
	return (_type);
}

/********************************** OTHER *************************************/
void WrongCat::makeSound() const
{
	std::cout << "Fake Cat Sound" << std::endl;
}
