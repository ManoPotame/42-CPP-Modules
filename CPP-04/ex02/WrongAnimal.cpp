#include "WrongAnimal.hpp"

/****************************** CANONICAL FORM ********************************/
WrongAnimal::WrongAnimal()
{
	std::cout << "WrongAnimal: Constructor called" << std::endl;
}

WrongAnimal::WrongAnimal(std::string type): _type(type)
{
	std::cout << "WrongAnimal: Constructor called" << std::endl;
}

WrongAnimal::WrongAnimal(WrongAnimal& other)
{
	*this = other;
	std::cout << "WrongAnimal: Copy constructor called" << std::endl;
}

WrongAnimal::~WrongAnimal()
{
	std::cout << "WrongAnimal: Destructor called" << std::endl;
}

WrongAnimal& WrongAnimal::operator=(const WrongAnimal& input)
{
	if (this != &input)
	{
		_type = input._type;
	}
	std::cout << "WrongAnimal: Copy assignment operator called" << std::endl;
	return (*this);
}

/********************************** GET/SET ***********************************/
std::string WrongAnimal::getType() const
{
	return (_type);
}

/********************************** OTHER *************************************/
void	WrongAnimal::makeSound() const
{
	std::cout << "Wrong Animal sound..." << std::endl;
}
