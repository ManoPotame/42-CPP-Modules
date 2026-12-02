#include "ClapTrap.hpp"
#include "ScavTrap.hpp"
#include "FragTrap.hpp"

class DiamondTrap : public ClapTrap, public ScavTrap, public FragTrap
{
private:
	std::string	_name;
public:
	DiamondTrap();
	~DiamondTrap();
};

