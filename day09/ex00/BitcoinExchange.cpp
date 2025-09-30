#include "BitcoinExchange.hpp"

BitcoinExchange::BitcoinExchange() {
	//
}

BitcoinExchange::BitcoinExchange(const BitcoinExchange& obj) {
	this->data = obj.data;
}

BitcoinExchange::BitcoinExchange(std::string fileName, std::string dataFile) {
	parseData(dataFile);
	parseInput(fileName);
}

BitcoinExchange& BitcoinExchange::operator=(const BitcoinExchange& obj) {
	this->data = obj.data;
	return (*this);
}

BitcoinExchange::~BitcoinExchange() {
	//
}

void	BitcoinExchange::parseData(std::string dataFile) {
	std::ifstream	file(dataFile.c_str());
	std::string	reader;
	std::string	data;
	std::string	val;
	float	value;
	char	delimiter = ',';

	std::getline(file, reader);
	while (std::getline(file, reader)) {
		std::stringstream	stream(reader);
		if (std::getline(stream, data, delimiter)) {
			if (std::getline(stream, val, delimiter)) {
				std::stringstream test(val);
				test >> value;
				this->data.insert(std::pair<std::string, float>(data, value));
			}
		}
	}
}

void	BitcoinExchange::parseInput(std::string inputFile) {
	std::ifstream	file(inputFile.c_str());
	std::string	reader, data, date, val;
	float	value;
	char	delimiter = '|';

	std::getline(file, reader);
	if (!checkFirstLine(reader)) {
		std::cerr << "Error: enter a valid header for your table\n";
		return ;
	}
	while (std::getline(file, reader)) {
		std::stringstream	stream(reader);
		if (std::getline(stream, data, delimiter)) {
			date = trimspaces(data);
			if (!checkDate(date)) {
				std::cerr << "Error: not a valid date input" << std::endl;
				continue;
			}
		} else {
			std::cerr << "Error: bad input (empty line)" << std::endl;
			continue ;
		}
		if (std::getline(stream, data, delimiter)) {
			std::string	val = trimspaces(data);
			if (!checkValue(val)) {
				std::cerr << "Error: bad input => " << date << std::endl;
				continue;
			}
			value = std::atof(val.c_str());
			if (value < 0) {
				std::cerr << "Error: not a positive number." << std::endl;
				continue;
			}
			if (value > 1000) {
				std::cerr << "Error: too large a number." << std::endl;
				continue ;
			}
		} else {
			std::cerr << "Error: bad input => " << date << std::endl;
			continue;
		}
		display(date, value);
	}
}

void	BitcoinExchange::display(std::string date, float value) {
	std::map<std::string, float>::iterator	it;

	for (it = this->data.begin(); it != this->data.end(); it++) {
		if (it->first > date) {
			--it;
			break;
		}
	}
	if (it == this->data.end())
		--it;
	std::cout << date << " => " << value << " = " << value * it->second << std::endl;
}

bool	BitcoinExchange::checkFirstLine(const std::string& reader) {
	std::string	head = trimspaces(reader);
	if (head == "date | value") {
		return true;
	}
	return false;
}

std::string	BitcoinExchange::trimspaces(const std::string& data) {
	std::string	head = "";
	int i = 0;
	int j = (int)data.length() - 1;

	while (i < (int)data.length() && (data[i] == ' ' || data[i] == '\t')) {
		i++;
	}
	while (j >= 0 && (data[j] == ' ' || data[j] == '\t')) {
		j--;
	}
	while (i <= j) {
		head += data[i];
		i++;
	}
	return head;
}

bool	BitcoinExchange::checkDate(const std::string& data) {
	std::string	nums, year, month, day;
	size_t	n = 0;
	char	delimiter = '-';


	std::stringstream	ss(data);
	while (std::getline(ss, nums, delimiter)) {
		if (n == 0) {
			year = nums;
		} else if (n == 1) {
			month = nums;
		} else if (n == 2) {
			day = nums;
		}
		n++;
	}
	return validDate(year, month, day);
}

bool	BitcoinExchange::checkValue(const std::string& data) {
	int	i = 0;

	if (data[i] == '-' || data[i] == '+') {
		i++;
	}
	if (i == (int)data.size() || data[i] < '0' || data[i] > '9')
		return false;
	while (i < (int)data.size() && data[i] >= '0' && data[i] <= '9') {
		i++;
	}
	if (i < (int)data.size() && data[i] != '.')
		return false;
	if (i == (int)data.size())
		return true;
	i++;
	while (i < (int)data.size() && data[i] >= '0' && data[i] <= '9') {
		i++;
	}
	if (i < (int) data.size())
		return false;
	return true;
}

bool	BitcoinExchange::validDate(std::string& year, std::string& month, std::string& day) {
	int	y, m, d;
	if (year.size() != 4 || month.size() != 2 || day.size() != 2) {
		return false;
	}
	for (int i = 0; i < 4; i++) {
		if (i < 2) {
			if ((year[i] < '0' || year[i] > '9') || (month[i] < '0' || month[i] > '9') || (day[i] < '0' || day[i] > '9'))
				return false;
		} else {
			if (year[i] < '0' || year[i] > '9')
				return false;
		}
	}
	std::stringstream yy(year);
	yy >> y;
	std::stringstream mm(month);
	mm >> m;
	std::stringstream dd(day);
	dd >> d;
	if (y > 2025 || y < 2009)
		return false;
	if (m > 12 || m < 1)
		return false;
	if (d > 31 || d < 1)
		return false;
	if (y == 2009 && m == 1 && d == 1)
		return false;
	if (y == 2012 || y == 2016 || y == 2020 || y == 2024) {
		if (m == 1 && d > 31)
			return false;
		if (m == 2 && d > 29)
			return false;
		if (m == 3 && d > 31)
			return false;
		if (m == 4 && d > 30)
			return false;
		if (m == 5 && d > 31)
			return false;
		if (m == 6 && d > 30)
			return false;
		if (m == 7 && d > 31)
			return false;
		if (m == 8 && d > 31)
			return false;
		if (m == 9 && d > 30)
			return false;
		if (m == 10 && d > 31)
			return false;
		if (m == 11 && d > 30)
			return false;
		if (m == 12 && d > 31)
			return false;
	} else {
		if (m == 1 && d > 31)
			return false;
		if (m == 2 && d > 28)
			return false;
		if (m == 3 && d > 31)
			return false;
		if (m == 4 && d > 30)
			return false;
		if (m == 5 && d > 31)
			return false;
		if (m == 6 && d > 30)
			return false;
		if (m == 7 && d > 31)
			return false;
		if (m == 8 && d > 31)
			return false;
		if (m == 9 && d > 30)
			return false;
		if (m == 10 && d > 31)
			return false;
		if (m == 11 && d > 30)
			return false;
		if (m == 12 && d > 31)
			return false;
	}
	return true;
}