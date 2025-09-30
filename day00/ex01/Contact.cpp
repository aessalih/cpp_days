#include "Contact.hpp"

void Contact::setFirstName(std::string firstName) {
	this->firstName = firstName;
}

std::string Contact::getFirstName() {
	return (this->firstName);
}

void Contact::setLastName(std::string lastName) {
	this->lastName = lastName;
}

std::string Contact::getLastName() {
	return (this->lastName);
}

void Contact::setNickName(std::string nickName) {
	this->nickName = nickName;
}

std::string Contact::getNickName() {
	return (this->nickName);
}

void	Contact::setDarkestSecret(std::string secret) {
	this->darkestSecret = secret;
}

std::string	Contact::getDarkestSecret() {
	return (this->darkestSecret);
}

void	Contact::setPhoneNumber(std::string phoneNumber) {
	this->phoneNumber = phoneNumber;
}

std::string Contact::getPhoneNumber() {
	return (this->phoneNumber);
}
