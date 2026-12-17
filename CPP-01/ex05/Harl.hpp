#pragma once
#include <iostream>

class Harl
{
	public:
		void		debug(void);
		void		info(void);
		void		warning(void);
		void		error(void);
		void		complain(std::string level);
};

typedef struct s_pointFunc
{
	std::string	level;
	void(Harl::*levelFunc)(void);
}	t_pointFunc;
