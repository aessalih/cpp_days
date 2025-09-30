#ifndef _BITCOINEXCHANGE_HPP_
# define _BITCOINEXCHANGE_HPP_

# include <iostream>
# include <map>
# include <fstream>
# include <sstream>
# include <cstdlib>

class BitcoinExchange {
	private:
		std::map<std::string, float>	data;

	public:
		BitcoinExchange();
		BitcoinExchange(std::string fileName, std::string dataFile);
		BitcoinExchange(const BitcoinExchange& obj);
		BitcoinExchange& operator=(const BitcoinExchange& obj);
		~BitcoinExchange();

		void	parseData(std::string dataFile);
		void	parseInput(std::string InputFile);
		bool	checkFirstLine(const std::string& reader);
		bool	validDate(std::string& year, std::string& month, std::string& day);
		bool	checkDate(const std::string& data);
		bool	checkValue(const std::string& data);
		void	display(std::string date, float value);
		std::string	trimspaces(const std::string& data);
};

#endif