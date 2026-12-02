#include "ClapTrap.hpp"

class ScavTrap: public ClapTrap
{
	public:
		ScavTrap(std::string clapName);
		~ScavTrap();
		void	guardGate();
};
