#include "PhoneBook.hpp"

void PhoneBook::addContact(Contact contact) {
	int i;

	for (i = 0; i < 8; i++) {
		if (this->contact[i].getFirstName().empty()) {
			this->contact[i] = contact;
			break ;
		}
	}
	if (i == 8) {
		for (int i = 6; i >= 0; i--) {
			this->contact[i + 1] = this->contact[i];
		}
		this->contact[0] = contact;
	}
}

void PhoneBook::displayContacts() {
	std::cout << "---------------------------------------------\n";
	std::cout << "|     Index| firstName|  lastName|  nickName|\n";
	std::cout << "---------------------------------------------\n";
	for (int i = 0; i < 8; i++) {
		std::cout << "|";
		std::cout << std::setw(10) << i << "|";
		if (this->contact[i].getFirstName().size() > 10)
			std::cout << this->contact[i].getFirstName().substr(0, 9) << ".|";
		else
			std::cout << std::setw(10) << this->contact[i].getFirstName() << "|";
		if (this->contact[i].getLastName().size() > 10)
			std::cout << this->contact[i].getLastName().substr(0, 9) << ".|";
		else
			std::cout << std::setw(10) << this->contact[i].getLastName() << "|";
		if (this->contact[i].getNickName().size() > 10)
			std::cout << this->contact[i].getNickName().substr(0, 9) << ".|";
		else
			std::cout << std::setw(10) << this->contact[i].getNickName() << "|";
		std::cout << "\n---------------------------------------------\n";
	}
}

void PhoneBook::displayContactByIndex(int index) {
	if (index > 7 || index < 0) {
		std::cout << "THE INDEX IS OUT OF BOUND\n";
		return ;
	}
	std::cout << "First name: ";
	std::cout << this->contact[index].getFirstName() << "\n";
	std::cout << "Last name: ";
	std::cout << this->contact[index].getLastName() << "\n";
	std::cout << "Nickname: ";
	std::cout << this->contact[index].getNickName() << "\n";
	std::cout << "Phone number: ";
	std::cout << this->contact[index].getPhoneNumber() << "\n";
	std::cout << "Darkest secret: ";
	std::cout << this->contact[index].getDarkestSecret() << "\n";
}
