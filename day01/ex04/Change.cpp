#include "Change.hpp"

void    Change::printToFile(std::string file, std::string s1, std::string s2) {
	std::string		line;
	size_t			position;
	size_t			new_pos;
	std::ifstream readFrom(file.c_str());
	std::ofstream printFile((file + ".replace").c_str());

	if (!printFile.is_open())
	{ 
		std::cerr << "FILE NOT CREATED\n";
		readFrom.close();
		return ;
	}
	if (s1.empty())
	{
		while (std::getline(readFrom, line)) {
			printFile << line;
		}
		readFrom.close();
		printFile.close();
		if (!readFrom.eof())
			printFile << "\n";
		return ;
	}
	if (s2.empty())
	{
		while (std::getline(readFrom, line)) {
			position = 0;
			while (((new_pos = line.find(s1, position)) != std::string::npos)) {
				line.erase(new_pos, s1.length());
				position = new_pos;
			}
			printFile << line;
			if (!readFrom.eof())
				printFile << "\n";
		}
		readFrom.close();
		printFile.close();
		return ;
	}
	if (printFile.is_open() && readFrom.is_open())
	{
		while (std::getline(readFrom, line)) {
			position = 0;
			while (((new_pos = line.find(s1, position)) != std::string::npos)) {
				line.erase(new_pos, s1.length());
				line.insert(new_pos, s2);
				position = new_pos + 1;
			}
			printFile << line;
			if (!readFrom.eof())
				printFile << "\n";
		}
	}
	readFrom.close();
	printFile.close();
}
