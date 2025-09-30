#include "Account.hpp"

int	Account::_nbAccounts = 0;
int	Account::_totalAmount = 0;
int	Account::_totalNbDeposits = 0;
int	Account::_totalNbWithdrawals = 0;

Account::Account( int initial_deposit ) {
	_accountIndex = _nbAccounts;
	_amount = initial_deposit;
	_displayTimestamp();
	std::cout << "index:" << _accountIndex;
	std::cout << ";amount:" << _amount << ";";
	std::cout << "created\n";
	_nbAccounts++;
	_totalAmount += initial_deposit;
}

int Account::getNbAccounts() {
	return (_nbAccounts);
}

int Account::getTotalAmount() {
	return (_totalAmount);
}

int Account::getNbDeposits() {
	return (_totalNbDeposits);
}

int Account::getNbWithdrawals() {
	return (_totalNbWithdrawals);
}

void	Account::displayAccountsInfos() {
	_displayTimestamp();
	std::cout << "accounts:" << _nbAccounts;
	std::cout << ";total:" << _totalAmount;
	std::cout << ";deposits:" << _totalNbDeposits;
	std::cout << ";withdrawals:" << _totalNbWithdrawals << "\n";
}

void	Account::makeDeposit( int deposit ) {
	_displayTimestamp();
	std::cout << "index:" << _accountIndex 
	<< ";p_amount:" << _amount << ";deposit:" << deposit;
	_amount += deposit;
	_totalAmount += deposit;
	_totalNbDeposits += 1;
	_nbDeposits += 1;
	std::cout << ";amount:" << _amount
	<< ";nb_deposits:" << _nbDeposits << "\n";
}

bool	Account::makeWithdrawal( int withdrawal ) {
	_displayTimestamp();
	if (checkAmount() - withdrawal >= 0) {
		std::cout << "index:" << _accountIndex 
		<< ";p_amount:" << _amount << ";withdrawal:" << withdrawal;
		_amount -= withdrawal;
		_totalAmount -= withdrawal;
		_totalNbWithdrawals++;
		_nbWithdrawals += 1;
		std::cout << ";amount:" << _amount
		<< ";nb_withdrawals:" << _nbWithdrawals << "\n";
		return (true);
	}
	std::cout << "index:" << _accountIndex 
	<< ";p_amount:" << _amount << ";withdrawal:";
	std::cout << "refused\n";
	return (false);
}

int	Account::checkAmount() const {
	return (_amount);
}

void	Account::displayStatus() const {
	_displayTimestamp();
	std::cout << "index:" << _accountIndex;
	std::cout << ";amount:" << _amount;
	std::cout << ";deposits:" << _nbDeposits;
	std::cout << ";withdrawals:" << _nbWithdrawals << "\n";
}

Account::Account() {
	_accountIndex = _nbAccounts;
	_amount = 0;
	_displayTimestamp();
	std::cout << "index:" << _accountIndex;
	std::cout << ";amount:" << _amount << ";";
	std::cout << "created\n";
	_nbAccounts++;
}

void	Account::_displayTimestamp() {
	time_t	t = time(NULL);
	struct tm *currentTime = localtime(&t);
	std::cout << "["
	<< std::setw(4) << currentTime->tm_year + 1900
	<< std::setfill('0') << std::setw(2) << currentTime->tm_mon + 1
	<< std::setfill('0') << std::setw(2) << currentTime->tm_mday << "_"
	<< std::setfill('0') << std::setw(2) << currentTime->tm_hour
	<< std::setfill('0') << std::setw(2) << currentTime->tm_min
	<< std::setfill('0') << std::setw(2) << currentTime->tm_sec
	<< "] ";
}

Account::~Account() {
	_displayTimestamp();
	std::cout << "index:" << _accountIndex;
	std::cout << ";amount:" << _amount << ";";
	std::cout << "closed\n";
	_nbAccounts--;
}
