SRC= main.cpp Fixed.cpp Point.cpp bsp.cpp

CC= c++
FLAGS= -Wall -Wextra -Werror

O_SRC=$(SRC:.cpp=.o)

NAME= a.out

%.o: %.cpp Fixed.hpp Point.hpp
	$(CC) $(FLAGS) -c $< -o $@

all: $(NAME)

$(NAME): $(O_SRC)
	$(CC) $(FLAGS) $(O_SRC) -o $(NAME)

clean:
	rm -f $(O_SRC)

fclean: clean
	rm -f $(NAME)

re: fclean all
