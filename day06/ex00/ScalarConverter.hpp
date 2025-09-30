#ifndef _SCALARCONVERTER_HPP_
# define _SCALARCONVERTER_HPP_

# define ERROR 0
# define CHARACTER 1
# define FLOAT 2 
# define INTEGER 3
# define DOUBLE 4
# define MYNAN 5
# define NANF 6
# define INFFN 7
# define INFFP 8
# define INFP 9
# define INFN 10

# include <iostream>
# include <cstdlib>
# include <cctype>
# include <sstream>
# include <cmath>

class ScalarConverter {
	private:
		ScalarConverter();
		ScalarConverter(ScalarConverter& obj);
		ScalarConverter& operator=(ScalarConverter& obj);
		~ScalarConverter();
		static int	getType(const std::string& parameter);
		static bool isInt(const std::string& parameter);
		static bool isFloat(const std::string& parameter);
		static bool isDouble(const std::string& parameter);
		static void convertChar(const std::string& p, char& c, int& i, float& f, double& d);
		static bool convertInt(const std::string& p, char& c, int& i, float& f, double& d);
		static void convertFloat(const std::string& p, char& c, int& i, float& f, double& d);
		static void convertDouble(const std::string& p, char& c, int& i, float& f, double& d);

	public:
		static void convert(const std::string& parameter);
};

#endif