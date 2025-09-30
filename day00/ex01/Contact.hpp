#ifndef _CONTACT_HPP
# define _CONTACT_HPP

# include <iostream>
# include <cstdlib>

class Contact {
	private:
		std::string firstName;
		std::string lastName;
		std::string nickName;
		std::string darkestSecret;
		std::string phoneNumber;
	public:
		void setFirstName(std::string firstName);
		std::string getFirstName(void);
		void setLastName(std::string lastName);
		std::string getLastName(void);
		void setNickName(std::string nickName);
		std::string getNickName(void);
		void setDarkestSecret(std::string secret);
		std::string getDarkestSecret(void);
		void setPhoneNumber(std::string phoneNumber);
		std::string getPhoneNumber(void);
};

#endif
