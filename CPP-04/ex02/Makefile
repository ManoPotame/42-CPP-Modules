CC=c++
CFLAGS=-Wall -Wextra -Werror -std=c++98

SRCS=main.cpp Animal.cpp Brain.cpp Dog.cpp Cat.cpp WrongAnimal.cpp WrongCat.cpp AAnimal.cpp

OBJS=$(SRCS:.cpp=.o)

NAME=IDontWantToSetTheWorldOnFire

all: $(NAME)

$(NAME): $(OBJS)
	@$(CC) $(CFLAGS) -o $@ $^

%.o: %.cpp
	@$(CC) $(CFLAGS) -o $@ -c $<

clean:
	@rm -f $(OBJS)

fclean: clean
	@rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re
