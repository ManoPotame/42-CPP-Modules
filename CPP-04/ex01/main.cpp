#include "Animal.hpp"
#include "Cat.hpp"
#include "Dog.hpp"

int main() {
    Dog originalDog;
	Cat originalCat;

    originalDog.getBrain().setIdea("I love bones!", 0);
	originalCat.getBrain().setIdea("I love fishes!", 0);

    Dog copyDog = originalDog;
	Cat copyCat = originalCat;

    originalDog.getBrain().setIdea("I hate cats!", 0);
	originalCat.getBrain().setIdea("I hate dogz!", 0);

	std::cout << std::endl;
    std::cout << "Original Dog idea: " << originalDog.getBrain().getIdea(0) << std::endl;
    std::cout << "Copy Dog idea: " << copyDog.getBrain().getIdea(0) << std::endl;
	std::cout << std::endl;

	std::cout << std::endl;
    std::cout << "Original Cat idea: " << originalCat.getBrain().getIdea(0) << std::endl;
    std::cout << "Copy Cat idea: " << copyCat.getBrain().getIdea(0) << std::endl;
	std::cout << std::endl;

    Animal* animals[4];
    animals[0] = new Dog();
    animals[1] = new Dog();
    animals[2] = new Cat();
    animals[3] = new Cat();

	std::cout << std::endl;
    for (int i = 0; i < 4; i++)
        delete animals[i];
}
