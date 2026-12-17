#include "FragTrap.hpp"
#include "ScavTrap.hpp"

int main()
{
	ClapTrap c("Clap", 10, 10, 0);
	ScavTrap s("Scav");
	FragTrap f("Frag");

	std::cout << std::endl << "CLAPTRAP TURN:" << std::endl;
	c.attack("Maichant");
	c.beRepaired(3);

	std::cout << std::endl << "SCAVTRAP TURN:" << std::endl;
	s.attack("John Evil");
	s.beRepaired(3);
	s.guardGate();

	std::cout << std::endl << "FRAGTRAP TURN:" << std::endl;
	f.attack("Enemy");
	f.beRepaired(3);
	f.highFivesGuys();
	std::cout << std::endl;
}
