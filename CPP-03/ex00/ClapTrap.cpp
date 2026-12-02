#include "ClapTrap.hpp"

ClapTrap::ClapTrap(std::string appelation):_name(appelation), _hitPoints(10), _energyPoints(10), _attackDamages(0)
{
	std::cout << "Operator called" << std::endl;
}

ClapTrap::ClapTrap(ClapTrap& other)
{
	*this = other;
}

ClapTrap::~ClapTrap()
{
	std::cout << "Destructor called" << std::endl;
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
