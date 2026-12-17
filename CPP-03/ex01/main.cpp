#include "ScavTrap.hpp"

int main()
{
	ScavTrap	s("Scav");
	ClapTrap	c("TchouTchou");

	std::cout << "SCAV TURN:" << std::endl;
	s.attack("Target");
	s.guardGate();
	std::cout << std::endl << "CLAP TURN:" << std::endl;
	c.attack("test");
}
