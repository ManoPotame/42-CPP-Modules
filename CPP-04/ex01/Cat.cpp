#include "Cat.hpp"

/****************************** CANONICAL FORM ********************************/
Cat::Cat(): Animal("Cat")
{
	_brain = new Brain();
	std::cout << "Cat: Constructor called" << std::endl;
}

Cat::Cat(std::string type): Animal(type)
{
	_brain = new Brain();
	std::cout << "Cat: Constructor called" << std::endl;
}

Cat::Cat(Cat &other): Animal(other)
{
	*this = other;
	_brain = new Brain(*other._brain);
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
	delete _brain;
	std::cout << "Cat: destructor called" << std::endl;
}

/********************************** GET/SET ***********************************/
Brain&	Cat::getBrain() const
{
	return (*_brain);
}

/********************************** OTHER *************************************/
void	Cat::makeSound() const
{
	std::cout << "miew miew !" << std::endl;
}
