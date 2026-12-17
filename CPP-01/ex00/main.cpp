#include "Zombie.hpp"

int	main()
{
	Zombie	*zombie;
	zombie = newZombie("Foo");
	zombie->announce();
	delete zombie;
	randomChump("Bar");
}
