#include "FragTrap.hpp"

FragTrap::FragTrap(std::string appelation): ClapTrap(appelation, 100, 100, 30)
{
	std::cout << "Constructor FragTrap called." << std::endl;
}

FragTrap::~FragTrap()
{
		std::cout << "Destructor FragTrap called." << std::endl;
}

void	FragTrap::highFivesGuys()
{
	std::cout << "-"<< _name << ": \"Hey friends, let's High Five !\"" << std::endl;
}
