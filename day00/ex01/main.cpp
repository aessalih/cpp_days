#include "Contact.hpp"
#include "PhoneBook.hpp"

int	checkNumber(std::string str) {
	int	flag = 0;

	if (str[0] == '+' && str.length() == 13) {
		for (int i = 1; i < (int)str.length(); i++) {
			if (isdigit(str[i] == false))
				return (flag);
		}
		flag = 1;
	}
	else if (str.length() == 10) {
		for (int i = 0; i < (int)str.length(); i++) {
			if (isdigit(str[i] == false))
				return (flag);
		}
		flag = 1;
	}
	return (flag);
}

int	isPrintable(std::string str) {
	int i = 0;
	
	while (str[i]) {
		if (!std::isprint(str[i]))
			return (0);
		i++;
	}
	return (1);
}

Contact	parseInput() {
	Contact		contact;
	std::string	str;

	std::cout << "Enter the first name: ";
	if (!std::getline(std::cin, str))
		exit (0);
	if (isPrintable(str))
		contact.setFirstName(str);
	std::cout << "Enter the last name: ";
	if (!std::getline(std::cin, str))
		exit (0);
	if (isPrintable(str))
		contact.setLastName(str);
	std::cout << "Enter the nickname: ";
	if (!std::getline(std::cin, str))
		exit (0);
	if (isPrintable(str))
		contact.setNickName(str);
	std::cout << "Enter the darkest secret: ";
	if (!std::getline(std::cin, str))
		exit (0);
	if (isPrintable(str))
		contact.setDarkestSecret(str);
	std::cout << "Enter the Phone number: ";
	if (!std::getline(std::cin, str))
		exit (0);
	if (checkNumber(str))
		contact.setPhoneNumber(str);
	return (contact);
}

int main() {
	PhoneBook	phoneBook;
	Contact		contact;
	std::string	action;

	std::cout << "PLEASE ENTER ONE OF THE FOLLOWING COMMANDS:\n";
	std::cout << "SEARCH to display the latest 8 contacts\n";
	std::cout << "ADD    to add new contact\n";
	std::cout << "EXIT   to exit the program\n";
	while (1) {
		std::cout << "PLEASE ENTER A COMMAND: ";
		if (!std::getline(std::cin, action))
			break ;
		if (action == "EXIT")
			break ;
		if (action == "SEARCH") {
			phoneBook.displayContacts();
			std::cout << "enter the index of the contact to display: ";
			if (std::getline(std::cin, action) && action.length() == 1 && action[0] >= 48 && action[0]  <= 55)
				phoneBook.displayContactByIndex(action[0] - 48);
			else
				continue;
		}
		if (action == "ADD") {
			contact = parseInput();
			if (contact.getPhoneNumber().empty())
				std::cout << "PLEASE ENTER A VALID PHONE NUMBER\n";
			else if (contact.getFirstName().empty() || contact.getLastName().empty() || contact.getNickName().empty() || contact.getDarkestSecret().empty())
				std::cout << "THE CONTACT CAN'T HAVE AN EMPTY FIELD\n";
			else
				phoneBook.addContact(contact);
		}
	}
	return (0);
}
