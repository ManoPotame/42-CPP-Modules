#pragma once
#include "WrongAnimal.hpp"

class WrongCat: public WrongAnimal
{
	public:
					WrongCat();
					WrongCat(WrongCat& other);
					~WrongCat();
		WrongCat&	operator=(const WrongCat& input);
		std::string	getType() const;
		void		makeSound() const;
};

