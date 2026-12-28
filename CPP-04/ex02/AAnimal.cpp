#include "AAnimal.hpp"

/****************************** CANONICAL FORM ********************************/
AAnimal::AAnimal(): _type("Animal")
{
	std::cout << "AAnimal: Constructor called" << std::endl;
}

AAnimal::AAnimal(std::string type) : _type(type)
{
	std::cout << "AAnimal: Constructor called" << std::endl;
}

AAnimal::AAnimal(const AAnimal &other)
{
	*this = other;
	std::cout << "AAnimal: Copy constructor called" << std::endl;
}

AAnimal&	AAnimal::operator=(const AAnimal &input)
{
	if (this != &input)
		_type = input._type;
	std::cout << "AAnimal: Copy Assignement constructor called" << std::endl;
	return (*this);
}

AAnimal::~AAnimal()
{
	std::cout << "AAnimal: Destructor called" << std::endl;
}

/********************************** GET/SET ***********************************/
std::string	AAnimal::getType() const
{
	return (_type);
}
