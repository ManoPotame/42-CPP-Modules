#include "Cat.hpp"

Cat::Cat(): Animal("Cat")
{
	std::cout << "Cat constructor called" << std::endl;
}

Cat::Cat(Cat &other): Animal(other)
{
	*this = other;
	std::cout << "Copy constructor called" << std::endl;
}

Cat& Cat::operator=(const Cat &input)
{
	if (this != &input)
	{
		_type = input._type;
	}
	std::cout << "Copy assignment operator called" << std::endl;
	return (*this);
}

void	Cat::makeSound() const
{
	std::cout << "miew miew !" << std::endl;
}

Cat::~Cat()
{
	std::cout << "Cat class destructor called" << std::endl;
}
