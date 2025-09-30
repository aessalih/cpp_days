# include "RPN.hpp"

RPN::RPN() {}

RPN::RPN(const RPN& obj) {
	this->answer = obj.answer;
	this->numbers = obj.numbers;
}

RPN&	RPN::operator=(const RPN& obj) {
	this->answer = obj.answer;
	this->numbers = obj.numbers;
	return *this;
}

RPN::~RPN() {}

RPN::RPN(const std::string& arg) {
	size_t	size = arg.size();
	for (size_t i = 0; i < size; i++) {
		if (arg[i] >= '0' && arg[i] <= '9') {
			int	a = arg[i] - '0';
			this->numbers.push(a);
		}
		if (arg[i] == '+') {
			if (this->numbers.size() < 2) {
				std::cerr << "Error: invalid operation" << std::endl;
				return ;
			}
			int a = this->numbers.top();
			this->numbers.pop();
			int b = this->numbers.top();
			this->numbers.pop();
			answer = (long)b + (long)a;
			if (answer > INT_MAX || answer < INT_MIN) {
				std::cerr << "Error: over/underflow possibility" << std::endl;
				return ;
			}
			this->numbers.push(answer);
		}
		if (arg[i] == '-') {
			if (this->numbers.size() < 2) {
				std::cerr << "Error: invalid operation" << std::endl;
				return ;
			}
			int a = this->numbers.top();
			this->numbers.pop();
			int b = this->numbers.top();
			this->numbers.pop();
			answer = (long)b - (long)a;
			if (answer > INT_MAX || answer < INT_MIN) {
				std::cerr << "Error: over/underflow possibility" << std::endl;
				return ;
			}
			this->numbers.push(answer);
		}
		if (arg[i] == '*') {
			if (this->numbers.size() < 2) {
				std::cerr << "Error: invalid operation" << std::endl;
				return ;
			}
			if (this->numbers.size() < 2) {
				std::cerr << "Error: invalid operation" << std::endl;
				return ;
			}
			int a = this->numbers.top();
			this->numbers.pop();
			int b = this->numbers.top();
			this->numbers.pop();
			answer = (long)a * (long)b;
			if (answer > INT_MAX || answer < INT_MIN) {
				std::cerr << "Error: over/underflow possibility" << std::endl;
				return ;
			}
			this->numbers.push(answer);
		}
		if (arg[i] == '/') {
			if (this->numbers.size() < 2) {
				std::cerr << "Error: invalid operation" << std::endl;
				return ;
			}
			if (this->numbers.size() < 2) {
				std::cerr << "Error: invalid operation" << std::endl;
				return ;
			}
			int a = this->numbers.top();
			this->numbers.pop();
			int b = this->numbers.top();
			this->numbers.pop();
			try {
				if (a == 0)
					throw std::runtime_error("");
				answer = (long)b / (long)a;
			} catch (std::exception& e) {
				std::cerr << "dividing by zero\n";
				return ;
			}
			if (answer > INT_MAX || answer < INT_MIN) {
				std::cerr << "Error: over/underflow possibility" << std::endl;
				return ;
			}
			this->numbers.push(answer);
		}
	}
	if (numbers.size() != 1) {
		std::cerr << "invalid number of operators!" << std::endl;
		return ;
	}
	std::cout << this->numbers.top() << std::endl;
}