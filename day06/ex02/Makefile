SRC= main.cpp Base.cpp

CC=c++
FLAGS= -Wall -Wextra -Werror -std=c++98  

O_SRC=$(SRC:.cpp=.o)

NAME=base

%.o: %.cpp Base.hpp A.hpp B.hpp C.hpp
	$(CC) $(FLAGS) -c $< -o $@

all: $(NAME)

$(NAME): $(O_SRC)
	$(CC) $(FLAGS) $(O_SRC) -o $(NAME)

clean:
	rm -f $(O_SRC)

fclean: clean
	rm -f $(NAME)

re: fclean all
