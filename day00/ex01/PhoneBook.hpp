#ifndef _PHONEBOOK_HPP
# define _PHONEBOOK_HPP

# include "Contact.hpp"
# include <iomanip>

class PhoneBook {
	private:
		Contact contact[8];
	public:
		void addContact(Contact contact);
		void displayContacts(void);
		void displayContactByIndex(int index);
};

#endif
