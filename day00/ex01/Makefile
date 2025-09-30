SRC= main.cpp PhoneBook.cpp Contact.cpp

CC=c++
FLAGS= -Wall -Wextra -Werror

O_SRC=$(SRC:.cpp=.o)

NAME=phoneBook

%.o: %.cpp PhoneBook.hpp Contact.hpp
	$(CC) $(FLAGS) -c $< -o $@

all: $(NAME)

$(NAME): $(O_SRC)
	$(CC) $(FLAGS) $(O_SRC) -o $(NAME)

clean:
	rm -f $(O_SRC)

fclean: clean
	rm -f $(NAME)

re: fclean all
