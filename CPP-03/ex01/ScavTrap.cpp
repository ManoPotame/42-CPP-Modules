#include "ScavTrap.hpp"

ScavTrap::ScavTrap(std::string appelation): ClapTrap(appelation)
{
	std::cout << "Operator ScavTrap called" << std::endl;
}

ScavTrap::~ScavTrap()
{
	std::cout << "Operator ScavTrap called" << std::endl;
}

void	ScavTrap::guardGate()
{
	std::cout << "-" << _name << ": \"Gate Keeper Mode Activated !\"" << std::endl;
}
