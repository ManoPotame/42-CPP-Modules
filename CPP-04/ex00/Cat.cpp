#include "Cat.hpp"

/****************************** CANONICAL FORM ********************************/
Cat::Cat(): Animal("Cat")
{
	std::cout << "Cat: Constructor called" << std::endl;
}

Cat::Cat(Cat &other): Animal(other)
{
	*this = other;
	std::cout << "Cat: Copy constructor called" << std::endl;
}

Cat& Cat::operator=(const Cat &input)
{
	if (this != &input)
	{
		_type = input._type;
	}
	std::cout << "Cat: Copy assignment operator called" << std::endl;
	return (*this);
}

Cat::~Cat()
{
	std::cout << "Cat: destructor called" << std::endl;
}

/****************************** MEMBER FUNCTION *******************************/
void	Cat::makeSound() const
{
	std::cout << "miew miew !" << std::endl;
}

