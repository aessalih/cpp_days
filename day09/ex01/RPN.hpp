#ifndef _RPN_HPP_
# define _RPN_HPP_

# include <iostream>
# include <stack>
# include <climits>
# include <exception>

class RPN {
	private:
		std::stack<int>	numbers;
		long			answer;

	public:
		RPN();
		RPN(const RPN& obj);
		RPN&	operator=(const RPN& obj);
		~RPN();

		RPN(const std::string& arg);
};

#endif