SRC= main.cpp Change.cpp

CC= c++
FLAGS= -Wall -Wextra -Werror

O_SRC=$(SRC:.cpp=.o)

NAME= change

%.o: %.cpp Change.hpp
	$(CC) $(FLAGS) -c $< -o $@

all: $(NAME)

$(NAME): $(O_SRC)
	$(CC) $(FLAGS) $(O_SRC) -o $(NAME)

clean:
	rm -f $(O_SRC) *.replace

fclean: clean
	rm -f $(NAME) *.replace

re: fclean all
