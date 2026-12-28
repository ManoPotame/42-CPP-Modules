#pragma once

#include <iostream>

class AAnimal
{
protected:
	std::string	_type;
public:
					AAnimal();
					AAnimal(std::string type);
					AAnimal(const AAnimal &other);
	AAnimal&		operator=(const AAnimal &input);
	virtual			~AAnimal();
	std::string		getType() const;
	virtual void	makeSound() const = 0;
};

