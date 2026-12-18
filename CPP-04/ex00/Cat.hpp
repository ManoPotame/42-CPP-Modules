#pragma once
#include "Animal.hpp"

class Cat: public Animal
{
private:
	std::string	_sound;
public:
	Cat();
	Cat(Cat &other);
	Cat& operator=(const Cat &input);
	void	makeSound() const;
	~Cat();
};

