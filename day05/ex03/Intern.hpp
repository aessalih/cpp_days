#ifndef _INTERN_HPP_
# define _INTERN_HPP_

# include "AForm.hpp"
# include "ShrubberyCreationForm.hpp"
# include "PresidentialPardonForm.hpp"
# include "RobotomyRequestForm.hpp"

class Intern
{
	private:
		AForm*	makeShrubbery(std::string str);
		AForm*	makePresidential(std::string str);
		AForm*	makeRobotomy(std::string str);
		
	public:
		Intern();
		Intern(const Intern& obj);
		Intern& operator=(const Intern& obj);
		~Intern();

		AForm*	makeForm(std::string s1, std::string s2);
};

#endif