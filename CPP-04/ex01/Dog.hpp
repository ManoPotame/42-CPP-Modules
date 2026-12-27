#pragma once
#include "Animal.hpp"
#include "Brain.hpp"

class Dog: public Animal
{
	private:
		Brain	*_brain;
	public:
				Dog();
				Dog(std::string type);
				Dog(Dog& other);
		Dog&	operator=(const Dog &input);
				~Dog();
		void	makeSound() const;
		Brain&	getBrain() const;
};
