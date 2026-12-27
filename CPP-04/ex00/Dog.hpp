#pragma once
#include "Animal.hpp"

class Dog: public Animal
{
	public:
		Dog();
		Dog(Dog& other);
		Dog& operator=(const Dog &input);
		~Dog();
		void makeSound() const;
};
