#include "ClapTrap.hpp"

ClapTrap::ClapTrap(std::string appelation, int hp, int ep, int ad): _name(appelation), _hitPoints(hp), _energyPoints(ep), _attackDamages(ad)
{
	std::cout << "Constructor ClapTrap called." << std::endl;
}

ClapTrap::ClapTrap(ClapTrap& other)
{
	*this = other;
}

ClapTrap::~ClapTrap()
{
	std::cout << "Destructor called" << std::endl;
}

ClapTrap& ClapTrap::operator=(const ClapTrap &input)
{
	if (this != &input)
	{
		_name = input._name;
		_hitPoints = input._hitPoints;
		_energyPoints = input._energyPoints;
		_attackDamages = input._attackDamages;
	}
	std::cout << "ClapTrap " << input._name << " copy assignment operator called" << std::endl;
	return (*this);
}

void	ClapTrap::attack(const std::string& target)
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
		std::cout << _name << " attacks normally (because it's ClapTrap)";
			std::cout << target << ", causing " << _attackDamages;
				std::cout << " points of damage !" << std::endl;
		--_energyPoints;
	}
}

void	ClapTrap::takeDamage(unsigned int amount)
{
	if (_hitPoints != 0 && (unsigned)_hitPoints < amount)
		_hitPoints = 0;
	else if (_hitPoints != 0)
		_hitPoints -= amount;
	std::cout << _name << "is under attack, causing an amount of " << amount;
		std::cout << " damages !!" << std::endl;
	std::cout << "Life points remaining: " << _hitPoints << std::endl;
}

void	ClapTrap::beRepaired(unsigned int amount)
{
	if (_hitPoints < 1)
		std::cout << _name << " is down, he cannot be repaired." << std::endl;
	else if (_energyPoints < 1)
	{
		std::cout << _name << " is out of battery, ";
			std::cout << "he cannot be repaired" << std::endl;
	}
	else
	{
		_hitPoints += amount;
		_energyPoints -= 1;
		std::cout << _name << " repaired itself, losing 1 energy point ";
			std::cout << "and gaining " << amount;
				std::cout << " of life points !" << std::endl;
		std::cout << "Life points remaining: " << _hitPoints << std::endl;
		std::cout << "Energy points remaining: " << _energyPoints << std::endl;
	}
}
