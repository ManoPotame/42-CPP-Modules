#pragma once
#include "Animal.hpp"

class Dog: public Animal
{
private:
	std::string	_type;
public:
	Dog();
	Dog& operator=(const Dog &input);
	void makeSound() const;
	Dog(Dog& other);
	~Dog();
};
