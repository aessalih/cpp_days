#ifndef _BUREAUCRAT_HPP_
# define _BUREAUCRAT_HPP_

# include <iostream>
# include <fstream>
# include <exception>
# include <cstdlib>
# include <ctime>
# include "AForm.hpp"

class AForm;

class Bureaucrat {
	private:
		const std::string	name;
		int			grade;
	public:
		Bureaucrat();
		Bureaucrat(std::string name, int grade);
		Bureaucrat(const Bureaucrat& obj);
		Bureaucrat& operator=(const Bureaucrat& obj);
		~Bureaucrat();

		const std::string&	getName(void) const;
		int					getGrade(void) const;
		void				signForm(AForm& form);
		void				executeForm(AForm const& form);
		Bureaucrat&	operator++();
		Bureaucrat&	operator--();
		Bureaucrat	operator++(int);
		Bureaucrat	operator--(int);
		class GradeTooHighException: public std::exception {
			public:
				const char* what() const throw();
		};
		class GradeTooLowException: public std::exception {
			public:
				const char* what() const throw();
		};
};

std::ostream& operator<<(std::ostream& out, const Bureaucrat& brcrat);

#endif
