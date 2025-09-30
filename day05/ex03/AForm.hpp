#ifndef _AFORM_HPP_
# define _AFORM_HPP_

# include "Bureaucrat.hpp"

class Bureaucrat;

class AForm {
	private:
		const std::string	name;
		bool				sign;
		const int			gradeToSign;
		const int			gradeToExecute;
	public:
		AForm();
		AForm(std::string name, int gts, int gte);
		AForm(const AForm& obj);
		AForm& operator=(const AForm& obj);

		const std::string&	getName() const;
		const bool&			getSign() const;
		const int&			getGradeToSign() const;
		const int&			getGradeToExecute() const;
		void				setSign(const bool& sign);
		void				beSigned(const Bureaucrat& bur);
		virtual void		execute(Bureaucrat const & executor) const = 0;
		class GradeTooHighException: public std::exception {
			public:
				const char* what() const throw();
		};
		class GradeTooLowException: public std::exception {
			public:
				const char* what() const throw();
		};
		virtual ~AForm();
};

std::ostream& operator<<(std::ostream& out, const AForm& form);

#endif