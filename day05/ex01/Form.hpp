#ifndef _FORM_HPP_
# define _FORM_HPP_

# include "Bureaucrat.hpp"

class Bureaucrat;

class Form {
	private:
		const std::string	name;
		bool				sign;
		const int			gradeToSign;
		const int			gradeToExecute;
	public:
		Form();
		Form(std::string name, int gts, int gte);
		Form(const Form& obj);
		Form& operator=(const Form& obj);

		const std::string&	getName() const;
		const bool&			getSign() const;
		const int&			getGradeToSign() const;
		const int&			getGradeToExecute() const;
		void				beSigned(const Bureaucrat& bur);
		class GradeTooHighException: public std::exception {
			public:
				const char* what() const throw();
		};
		class GradeTooLowException: public std::exception {
			public:
				const char* what() const throw();
		};
		~Form();
};

std::ostream& operator<<(std::ostream& out, const Form& form);

#endif