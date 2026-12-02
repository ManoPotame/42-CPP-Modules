#include "ClapTrap.hpp"

ClapTrap::ClapTrap(std::string appelation, int hp, int ep, int ad): _name(appelation), _hitPoints(hp), _energyPoints(ep), _attackDamages(ad)
{
	std::cout << "Constructor ClapTrap called." << std::endl;
}

ClapTrap::~ClapTrap()
{
	std::cout << "Destructor ClapTrap called." << std::endl;
}

void	ClapTrap::attack(const std::string& target)
{
	std::cout << _name;
	std::cout << " attacks " << target << ", causing ";
	std::cout << _attackDamages << " points of damage !" << std::endl;
	_energyPoints -= 1;
}

void	ClapTrap::takeDamage(unsigned int amount)
{
	_hitPoints -= amount;
}

void	ClapTrap::beRepaired(unsigned int amount)
{
	_hitPoints += amount;
	_energyPoints -= 1;
}
