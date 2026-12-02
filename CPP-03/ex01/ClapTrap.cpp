#include "ClapTrap.hpp"

ClapTrap::ClapTrap(std::string appelation): _name(appelation), _hitPoints(100), _energyPoints(50), _attackDamages(20)
{
	std::cout << "Operator ClapTrap called" << std::endl;
}

ClapTrap::~ClapTrap()
{
	std::cout << "Destructor ClapTrap called" << std::endl;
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
