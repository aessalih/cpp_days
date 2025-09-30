SRC= main.cpp newZombie.cpp randomChump.cpp Zombie.cpp

CC=c++
FLAGS= -Wall -Wextra -Werror -std=c++98

O_SRC=$(SRC:.cpp=.o)

NAME=zombie

%.o: %.cpp Zombie.hpp
	$(CC) $(FLAGS) -c $< -o $@

all: $(NAME)

$(NAME): $(O_SRC)
	$(CC) $(FLAGS) $(O_SRC) -o $(NAME)

clean:
	rm -f $(O_SRC)

fclean: clean
	rm -f $(NAME)

re: fclean all
