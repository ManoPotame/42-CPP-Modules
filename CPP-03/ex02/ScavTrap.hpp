#pragma once
#include "ClapTrap.hpp"

class ScavTrap: public ClapTrap
{
	public:
		ScavTrap(std::string appelation);
		ScavTrap(ScavTrap& other);
		ScavTrap&	operator=(const ScavTrap& input);
		~ScavTrap();
		void	attack(const std::string& target);
		void	guardGate();
};
