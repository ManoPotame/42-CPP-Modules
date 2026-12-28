#include "Dog.hpp"

/****************************** CANONICAL FORM ********************************/
Dog::Dog(): AAnimal("Dog")
{
	_brain = new Brain();
	std::cout << "Dog: Constructor called" << std::endl;
}

Dog::Dog(std::string type): AAnimal(type)
{
	_brain = new Brain();
	std::cout << "Dog: Constructor called" << std::endl;
}

Dog::Dog(Dog& other): AAnimal(other)
{
	*this = other;
	_brain = new Brain(*other._brain);
	std::cout << "Dog: Copy constructor called" << std::endl;
}

Dog& Dog::operator=(const Dog &input)
{
	if (this != &input)
	{
		_type = input._type;
	}
	std::cout << "Dog: Copy assignment operator called" << std::endl;
	return (*this);
}

Dog::~Dog()
{
	delete _brain;
	std::cout << "Dog: destructor called" << std::endl;
}

/********************************** GET/SET ***********************************/
Brain&	Dog::getBrain() const
{
	return (*_brain);
}

/********************************** OTHER *************************************/
void Dog::makeSound() const
{
	std::cout << "Bark Bark !" << std::endl;
}

