#pragma once
#include <iostream>

class ClapTrap
{
protected:
	std::string	_name;
	int	_hitPoints;
	int	_energyPoints;
	int _attackDamages;
public:
	ClapTrap(std::string appelation, int hp, int ep, int ad);
	ClapTrap(ClapTrap& other);
	ClapTrap&	operator=(const ClapTrap& input);
	~ClapTrap();
	void	attack(const std::string& target);
	void	takeDamage(unsigned int amount);
	void	beRepaired(unsigned int amount);
};
