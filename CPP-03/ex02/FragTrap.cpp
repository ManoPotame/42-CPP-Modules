#include "FragTrap.hpp"

FragTrap::FragTrap(std::string appelation): ClapTrap(appelation)
{
	_hitPoints = 100;
	_energyPoints = 100;
	_attackDamages = 30;
	std::cout << "Constructor FragTrap called." << std::endl;
}

FragTrap::FragTrap(FragTrap& other): ClapTrap(other)
{
	*this = other;
	std::cout << "Copy constructor FragTrap called" << std::endl;
}

FragTrap& FragTrap::operator=(const FragTrap &input)
{
	if (this != &input)
	{
		_name = input._name;
		_hitPoints = input._hitPoints;
		_energyPoints = input._energyPoints;
		_attackDamages = input._attackDamages;
	}
	std::cout << "FragTrap " << input._name << " copy assignment";
		std::cout << " operator called" << std::endl;
	return (*this);
}

FragTrap::~FragTrap()
{
	std::cout << "Destructor FragTrap called." << std::endl;
}

void	FragTrap::attack(const std::string& target)
{
	if (_hitPoints < 1)
	{
		std::cout << _name << " is down, he cannot attack" << target;
			std::cout << "." << std::endl;
	}
	else if (_energyPoints < 1)
	{
		std::cout << _name << " is out of battery, he cannot attack" << target;
			std::cout << "." << std::endl;
	}
	else
	{
		std::cout << _name << " attacks " << target;
		 std::cout << " but differently (because it's Fragtrap), causing ";
			std::cout << _attackDamages << " points of damage !" << std::endl;
		--_energyPoints;
	}
}

void	FragTrap::highFivesGuys()
{
	std::cout << "-"<< _name << ": \"Hey friends, let's High Five !\"";
	std::cout << std::endl;
}
