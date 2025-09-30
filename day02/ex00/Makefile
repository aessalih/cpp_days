SRC= main.cpp Fixed.cpp

CC= c++
FLAGS= -Wall -Wextra -Werror

O_SRC=$(SRC:.cpp=.o)

NAME= fixed

%.o: %.cpp Fixed.hpp
	$(CC) $(FLAGS) -c $< -o $@

all: $(NAME)

$(NAME): $(O_SRC)
	$(CC) $(FLAGS) $(O_SRC) -o $(NAME)

clean:
	rm -f $(O_SRC)

fclean: clean
	rm -f $(NAME)

re: fclean all
