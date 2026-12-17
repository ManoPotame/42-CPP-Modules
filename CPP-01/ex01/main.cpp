#include "Zombie.hpp"

int main()
{
	int	N = 12;
	std::string name = "Foo";
	Zombie *horde;

	horde = zombieHorde(N, name);
	for (int i = 0; i< N; ++i)
		horde[i].announce();
	delete[] horde;
}
