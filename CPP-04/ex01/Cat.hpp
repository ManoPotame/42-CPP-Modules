#pragma once
#include "Animal.hpp"
#include "Brain.hpp"

class Cat: public Animal
{
	private:
		Brain	*_brain;
	public:
		Cat();
		Cat(std::string type);
		Cat(Cat &other);
		Cat& operator=(const Cat &input);
		~Cat();
		Brain&	getBrain() const;
		void	makeSound() const;
};

