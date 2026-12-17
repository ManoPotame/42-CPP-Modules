#include "ScavTrap.hpp"

ScavTrap::ScavTrap(std::string appelation): ClapTrap(appelation)
{
	_hitPoints = 100;
	_energyPoints = 50;
	_attackDamages = 20;
	std::cout << "Constructor ScavTrap called" << std::endl;
}

ScavTrap::ScavTrap(ScavTrap& other): ClapTrap(other)
{
	*this = other;
	std::cout << "Copy constructor ScavTrap called" << std::endl;
}

ScavTrap& ScavTrap::operator=(const ScavTrap &input)
{
	if (this != &input)
	{
		_name = input._name;
		_hitPoints = input._hitPoints;
		_energyPoints = input._energyPoints;
		_attackDamages = input._attackDamages;
	}
	return (*this);
}

ScavTrap::~ScavTrap()
{
	std::cout << "Operator ScavTrap called" << std::endl;
}

void	ScavTrap::attack(const std::string& target)
{
	if (_hitPoints < 1)
	{
		std::cout << _name << " is down, he cannot attack" << target;
			std::cout << "." << std::endl;
	}
	else if (_energyPoints < 1)
	{
		std::cout << _name << " is out of batterie, he cannot attack" << target;
			std::cout << "." << std::endl;
	}
	else
	{
		std::cout << _name << " attacks " << target;
		 std::cout << " but with originality (because it's Scavtrap), causing ";
			std::cout << _attackDamages << " points of damage !" << std::endl;
		--_energyPoints;
	}
}

void	ScavTrap::guardGate()
{
	std::cout << "-" << _name << ": \"Gate Keeper Mode Activated !\"" << std::endl;
}
