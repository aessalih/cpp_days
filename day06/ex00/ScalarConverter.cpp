#include "ScalarConverter.hpp"

ScalarConverter::ScalarConverter() {

}

ScalarConverter::ScalarConverter(ScalarConverter& obj) {
	(void) obj;
}

ScalarConverter& ScalarConverter::operator=(ScalarConverter& obj) {
	(void) obj;
	return (*this);
}

ScalarConverter::~ScalarConverter() {}

void ScalarConverter::convert(const std::string& parameter) {
	int	type = getType(parameter);
	char c;
	int i;
	float f;
	double d;

	if (type == ERROR) {
		std::cout << "char: impossible" << std::endl;
		std::cout << "int: impossible" << std::endl;
		std::cout << "float: impossible" << std::endl;
		std::cout << "double: impossible" << std::endl;
		return ;
	}
	if (type == MYNAN) {
		std::cout << "char: impossible" << std::endl;
		std::cout << "int: impossible" << std::endl;
		std::cout << "float: nanf" << std::endl;
		std::cout << "double: nan" << std::endl;
		return ;
	}
	if (type == NANF) {
		std::cout << "char: impossible" << std::endl;
		std::cout << "int: impossible" << std::endl;
		std::cout << "float: nanf" << std::endl;
		std::cout << "double: nan" << std::endl;
		return ;
	}
	if (type == INFN) {
		std::cout << "char: impossible" << std::endl;
		std::cout << "int: impossible" << std::endl;
		std::cout << "float: -inff" << std::endl;
		std::cout << "double: -inf" << std::endl;
		return ;
	}
	if (type == INFP) {
		std::cout << "char: impossible" << std::endl;
		std::cout << "int: impossible" << std::endl;
		std::cout << "float: +inff" << std::endl;
		std::cout << "double: +inf" << std::endl;
		return ;
	}
	if (type == INFFN) {
		std::cout << "char: impossible" << std::endl;
		std::cout << "int: impossible" << std::endl;
		std::cout << "float: -inff" << std::endl;
		std::cout << "double: -inf" << std::endl;
		return ;
	}
	if (type == INFFP) {
		std::cout << "char: impossible" << std::endl;
		std::cout << "int: impossible" << std::endl;
		std::cout << "float: +inff" << std::endl;
		std::cout << "double: +inf" << std::endl;
		return ;
	}
	if (type == CHARACTER) {
		convertChar(parameter, c, i, f, d);
		if (isprint(c))
			std::cout << "char: " << c << std::endl;
		else
			std::cout << "char: Non diplayable" << std::endl;
		std::cout << "int: " << i << std::endl;
		std::cout << "float: " << f << ".0f" << std::endl;
		std::cout << "double: " << d << ".0" << std::endl;
		return ;
	}
	if (type == INTEGER) {
		if (!convertInt(parameter, c, i, f, d)) {
			std::cout << "char: impossible" << std::endl;
			std::cout << "int: impossible" << std::endl;
			std::cout << "float: impossible" << std::endl;
			std::cout << "double: impossible" << std::endl;
			return ;
		}
		if (isprint(c))
			std::cout << "char: " << c << std::endl;
		else
			std::cout << "char: Non displayable" << std::endl;
		std::cout << "int: " << i << std::endl;
		std::cout << "float: " << f << ".0f" << std::endl;
		std::cout << "double: " << d << ".0" << std::endl;
		return ;
	}
	if (type == FLOAT) {
		convertFloat(parameter, c, i, f, d);
		if (isprint(c))
			std::cout << "char: " << c << std::endl;
		else
			std::cout << "char: Non displayable" << std::endl;
		std::cout << "int: " << i << std::endl;
		std::cout << "float: " << f << "f" << std::endl;
		std::cout << "double: " << d << std::endl;
		return ;
	}
	if (type == DOUBLE) {
		convertDouble(parameter, c, i, f, d);
		if (isprint(c))
			std::cout << "char: " << c << std::endl;
		else
			std::cout << "char: Non displayable" << std::endl;
		if (fmod(d, roundf(d)) == 0) {
			std::cout << "int: " << i << std::endl;
			std::cout << "float: " << f << ".0f" << std::endl;
			std::cout << "double: " << d << ".0" << std::endl;
			return ;
		}
		std::cout << "int: " << i << std::endl;
		std::cout << "float: " << f << "f" << std::endl;
		std::cout << "double: " << d << std::endl;
		return ;
	}
}

int	ScalarConverter::getType(const std::string& parameter) {
	if ((parameter[0] >= '0' && parameter[0] <= '9')
		|| (parameter[0] == '-' || parameter[0] == '+')) {
			if (parameter == "-inf")
				return (INFN);
			else if (parameter == "+inf")
				return (INFP);
			else if (parameter == "-inff")
				return (INFFN);
			else if (parameter == "+inff")
				return (INFFP);
			else if (isInt(parameter))
				return (INTEGER);
			else if (isFloat(parameter))
				return (FLOAT);
			else if (isDouble(parameter))
				return (DOUBLE);
	}
	else {
		if (parameter == "nan")
			return (MYNAN);
		if (parameter == "nanf")
			return (NANF);
		if (parameter.length() > 1)
			return ERROR;
		return CHARACTER;
	}
	return ERROR;
}

bool ScalarConverter::isInt(const std::string& parameter) {
	int	size = parameter.length();

	if (parameter[0] != '-' && parameter[0] != '+' && (parameter[0] < '0' || parameter[0] > '9'))
		return false;
	for (int i = 1; i < size; i++) {
		if (parameter[i] < '0' || parameter[i] > '9')
			return false;
	}
	return true;
}

bool ScalarConverter::isFloat(const std::string& parameter) {
	int	size = parameter.length();
	int	flag = 0;

	if (parameter[0] == '+' && parameter[0] == '-' && parameter[1] == '.')
		return (false);
	if ((parameter[0] < '0' || parameter[0] > '9') && parameter[0] != '+' && parameter[0] != '-')
		return false;
	for (int i = 1; i < size - 1; i++) {
		if (parameter[i] == '.')
			flag++;
		if (flag > 1)
			return false;
		if ((parameter[i] < '0' || parameter[i] > '9') && flag == 0)
			return false;
	}
	if (parameter[size - 1] == 'f')
		return true;
	return false;
}

bool ScalarConverter::isDouble(const std::string& parameter) {
	int	size = parameter.length();
	int	flag = 0;

	if (parameter[0] == '+' && parameter[0] == '-' && parameter[1] == '.')
		return (false);
	if ((parameter[0] < '0' || parameter[0] > '9') && parameter[0] != '+' && parameter[0] != '-')
		return false;
	for (int i = 1; i < size; i++) {
		if (parameter[i] == '.')
			flag++;
		if (flag > 1)
			return false;
		if ((parameter[i] < '0' && parameter[i] > '9') && flag == 0)
			return false;
	}
	return true;
}

void ScalarConverter::convertChar(const std::string& p, char& c, int& i, float& f, double& d) {
	char firstChar = p[0];
	c = firstChar;
	i = static_cast<int>(firstChar);
	f = static_cast<float>(firstChar);
	d = static_cast<double>(firstChar);
}

bool ScalarConverter::convertInt(const std::string& p, char& c, int& i, float& f, double& d) {
	i = std::atoi(p.c_str());
	std::istringstream s(p);
	long valid;
	s >> valid;
	if (valid != i)
		return false;
	f = static_cast<float>(i);
	d = static_cast<double>(i);
	c = static_cast<char>(i);
	return (true);
}

void ScalarConverter::convertFloat(const std::string& p, char& c, int& i, float& f, double& d) {
	f = std::atof(p.c_str());
	i = static_cast<int>(f);
	d = static_cast<double>(f);
	c = static_cast<char>(f);
}

void ScalarConverter::convertDouble(const std::string& p, char& c, int& i, float& f, double& d) {
	d = std::strtod(p.c_str(), NULL);
	i = static_cast<int>(d);
	f = static_cast<float>(d);
	c = static_cast<char>(d);
}
