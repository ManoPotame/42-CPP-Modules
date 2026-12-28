#pragma once
#include <iostream>

class WrongAnimal
{
	protected:
		std::string	_type;
	public:
						WrongAnimal();
						WrongAnimal(std::string type);
						WrongAnimal(WrongAnimal& other);
		virtual			~WrongAnimal();
		WrongAnimal&	operator=(const WrongAnimal& input);
		std::string		getType() const;
		virtual void	makeSound() const;
};
