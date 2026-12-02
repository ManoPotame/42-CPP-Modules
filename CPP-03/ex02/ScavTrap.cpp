#include "ScavTrap.hpp"

ScavTrap::ScavTrap(std::string appelation): ClapTrap(appelation, 100, 50, 20)
{
	std::cout << "Constructor ScavTrap called." << std::endl;
}

ScavTrap::~ScavTrap()
{
	std::cout << "Destructor ScavTrap called." << std::endl;
}

void	ScavTrap::guardGate()
{
	std::cout << "-" << _name << ": \"Gate Keeper Mode Activated !\"" << std::endl;
}
