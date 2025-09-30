SRC= main.cpp Bureaucrat.cpp AForm.cpp PresidentialPardonForm.cpp RobotomyRequestForm.cpp \
ShrubberyCreationForm.cpp Intern.cpp

HEADERS= Bureaucrat.hpp AForm.hpp PresidentialPardonForm.hpp RobotomyRequestForm.hpp ShrubberyCreationForm.hpp Intern.hpp

CC=c++
FLAGS= -Wall -Wextra -Werror -std=c++98  

O_SRC=$(SRC:.cpp=.o)

NAME=bureaucrat

%.o: %.cpp ${HEADERS}
	$(CC) $(FLAGS) -c $< -o $@

all: $(NAME)

$(NAME): $(O_SRC)
	$(CC) $(FLAGS) $(O_SRC) -o $(NAME)

clean:
	rm -f $(O_SRC)

fclean: clean
	rm -f $(NAME) *_shrubbery

re: fclean all
