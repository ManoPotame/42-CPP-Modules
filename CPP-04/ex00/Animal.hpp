#pragma once
#include <iostream>

class Animal
{
	protected:
		std::string	_type;
	public:
						Animal();
						Animal(std::string type);
						Animal(Animal& other);
		virtual			~Animal();
		Animal&			operator=(const Animal& input);
		std::string		getType() const;
		virtual void	makeSound() const;
};
