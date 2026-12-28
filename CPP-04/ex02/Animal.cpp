#include "Animal.hpp"

/****************************** CANONICAL FORM ********************************/
Animal::Animal(): _type("Animal type")
{
	std::cout << "Animal constructor called" << std::endl;
}

Animal::Animal(std::string type): _type(type)
{
	std::cout << "Animal constructor called" << std::endl;
}

Animal::Animal(Animal& other)
{
	*this = other;
	std::cout << "Animal copy constructor called" << std::endl;
}

Animal& Animal::operator=(const Animal& input)
{
	if (this != &input)
	{
		_type = input._type;
	}
	std::cout << "Copy assignment operator called" << std::endl;
	return (*this);
}

Animal::~Animal()
{
	std::cout << "Animal class destructor called" << std::endl;
}

/********************************** GET/SET ***********************************/
std::string	Animal::getType() const
{
	return (_type);
}

/********************************** OTHER *************************************/
void	Animal::makeSound() const
{
	std::cout << "Animal sound..." << std::endl;
}



