#pragma once
#include "AAnimal.hpp"
#include "Brain.hpp"

class Dog: public AAnimal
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
