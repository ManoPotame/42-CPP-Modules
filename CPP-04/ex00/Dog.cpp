#include "Dog.hpp"

/****************************** CANONICAL FORM ********************************/
Dog::Dog(): Animal("Dog")
{
	std::cout << "Dog constructor called" << std::endl;
}

Dog::Dog(Dog& other): Animal(other)
{
	*this = other;
	std::cout << "Copy constructor called" << std::endl;
}

Dog& Dog::operator=(const Dog &input)
{
	if (this != &input)
	{
		_type = input._type;
	}
	std::cout << "Copy assignment operator called" << std::endl;
	return (*this);
}

Dog::~Dog()
{
	std::cout << "Dog class destructor called" << std::endl;
}

/********************************** OTHER *************************************/
void Dog::makeSound() const
{
	std::cout << "Bark Bark !" << std::endl;
}

