#include "ClapTrap.hpp"

class ScavTrap: public ClapTrap
{
	public:
		ScavTrap(std::string appelation);
		~ScavTrap();
		void	guardGate();
};
