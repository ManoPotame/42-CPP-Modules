#include "Brain.hpp"

/****************************** CANONICAL FORM ********************************/
Brain::Brain()
{
	std::cout << "Brain: Constructor called" << std::endl;
}

Brain::Brain(const Brain &brain)
{
	*this = brain;
	std::cout << "Brain: Copy constructor called" << std::endl;
}

Brain& Brain::operator=(const Brain& brain)
{
	if (this != &brain)
	{
		for (int i = 0; i < 100; i++)
			_ideas[i] = brain._ideas[i];
	}
	std::cout << "Brain: Assignement constructor called" << std::endl;
	return (*this);
}

Brain::~Brain()
{
	std::cout << "Brain: Destructor called" << std::endl;
}

/********************************** GET/SET ***********************************/
std::string Brain::getIdea(const int i) const
{
	if (i >= 0 && i <= 99)
		return (_ideas[i]);
	return (_ideas[0]);
}

void	Brain::setIdea(const std::string idea, const int i)
{
	if (i >= 0 && i <= 99)
		_ideas[i] = idea;
}
