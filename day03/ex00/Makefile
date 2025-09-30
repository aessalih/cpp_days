SRC= main.cpp ClapTrap.cpp

CC= c++
FLAGS= -Wall -Wextra -Werror -std=c++98

O_SRC=$(SRC:.cpp=.o)

NAME= a.out

%.o: %.cpp ClapTrap.hpp
	$(CC) $(FLAGS) -c $< -o $@

all: $(NAME)

$(NAME): $(O_SRC)
	$(CC) $(FLAGS) $(O_SRC) -o $(NAME)

clean:
	rm -f $(O_SRC)

fclean: clean
	rm -f $(NAME)

re: fclean all
