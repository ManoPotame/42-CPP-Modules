#include "Animal.hpp"

/****************************** CANONICAL FORM ********************************/
Animal::Animal(): _type("Animal type")
{
	std::cout << "Animal: Constructor called" << std::endl;
}

Animal::Animal(std::string type): _type(type)
{
	std::cout << "Animal: Constructor called" << std::endl;
}

Animal::Animal(Animal& other)
{
	*this = other;
	std::cout << "Animal: Copy constructor called" << std::endl;
}

Animal& Animal::operator=(const Animal& input)
{
	if (this != &input)
	{
		_type = input._type;
	}
	std::cout << "Animal: Copy assignment operator called" << std::endl;
	return (*this);
}

Animal::~Animal()
{
	std::cout << "Animal: Destructor called" << std::endl;
}

/********************************** GET/SET ***********************************/
std::string	Animal::getType() const
{
	return (_type);
}

/****************************** MEMBER FUNCTION *******************************/
void	Animal::makeSound() const
{
	std::cout << "Animal sound..." << std::endl;
}



