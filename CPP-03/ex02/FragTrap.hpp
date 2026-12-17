#pragma once
#include "ClapTrap.hpp"

class FragTrap: public ClapTrap
{
	public:
		FragTrap(std::string clapName);
		FragTrap(FragTrap& other);
		FragTrap& operator=(const FragTrap &input);
		~FragTrap();
		void	attack(const std::string& target);
		void	highFivesGuys();
};
