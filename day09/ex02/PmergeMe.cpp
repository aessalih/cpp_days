#include "PmergeMe.hpp"

PmergeMe::PmergeMe() {
}

PmergeMe::PmergeMe(char **arg) {
	clock_t start_time_vec = 0;
	clock_t end_time_vec = 0;
	clock_t start_time_deq = 0;
	clock_t end_time_deq = 0;
	if (!validNumber(arg) || !checkArg(arg)) {
		std::cerr << "Error: Invalid numbers" << std::endl;
		return ;
	}
	std::vector<int>::iterator	it;
	std::cout << "before: ";
	int i = 1;
	for (i = 1; arg[i]; i++) {
		std::cout << arg[i] << " ";
	}
	std::cout << std::endl;
	start_time_vec = clock();
	mergeInsertAlgovec(arg);
	end_time_vec = clock();
	start_time_deq = clock();
	mergeInsertAlgodeq(arg);
	end_time_deq = clock();
	std::cout << "after: ";
	for (it = vec.begin(); it != vec.end(); it++) {
		std::cout << *it << " ";
	}
	std::cout << std::endl;
	std::cout << "Time to process a range of " << vec.size() \
	<< " elements with std::vector : " \
	<< static_cast<double>(end_time_vec - start_time_vec) \
	/ CLOCKS_PER_SEC * 1000 << " us" << std::endl;
	std::cout << "Time to process a range of " << deq.size() \
	<< " elements with std::deque : " \
	<< static_cast<double>(end_time_deq - start_time_deq) \
	/ CLOCKS_PER_SEC * 1000 << " us" << std::endl;
}

PmergeMe::PmergeMe(const PmergeMe& obj) {
	this->vec = obj.vec;
	this->deq = obj.deq;
}

PmergeMe& PmergeMe::operator=(const PmergeMe& obj) {
	this->vec = obj.vec;
	this->deq = obj.deq;
	return *this;
}

PmergeMe::~PmergeMe() {

}

bool	PmergeMe::checkArg(char **arg) {
	int	i = 1;
	long	num;

	while (arg[i]) {
		std::string			str = arg[i];
		std::stringstream	ss(arg[i]);
		
		ss >> num;
		if (num > __INT_MAX__ || num < 0) {
			return false;
		}
		i++;
	}
	return true;
}

bool	PmergeMe::validNumber(char **arg) {
	int	i = 1;

	while (arg[i]) {
		std::string s = arg[i];
		if (!s.size()) return false;
		for (size_t j = 0; j < s.size(); j++) {
			if (s[j] < '0' || s[j] > '9')
				return false;
		}
		i++;
	}
	return true;
}

void	PmergeMe::mergeInsertAlgovec(char **arg) {
	int	pairSize = 1;
	int	i = 1;
	long	num;
	
	while (arg[i]) {
		std::string			str = arg[i];
		std::stringstream	ss(arg[i]);

		ss >> num;
		this->vec.push_back(num);
		i++;
	}
	mergePairs(pairSize);
}

void	PmergeMe::mergeInsertAlgodeq(char **arg) {
	int	pairSize = 1;
	int	i = 1;
	long	num;
	
	while (arg[i]) {
		std::string			str = arg[i];
		std::stringstream	ss(arg[i]);

		ss >> num;
		this->deq.push_back(num);
		i++;
	}
	mergePairsdeq(pairSize);
}

void	PmergeMe::mergePairs(size_t pairSize) {
	if ((pairSize * 2) > this->vec.size()) {
		return ;
	}
	size_t	firstPair;
	size_t	secondPair;
	std::vector<int>::iterator	it_start;
	std::vector<int>::iterator	it_end;
	for (firstPair = pairSize, secondPair = (pairSize * 2); firstPair <= this->vec.size() && secondPair <= this->vec.size(); firstPair += (pairSize * 2), secondPair += (pairSize * 2)) {
		if (this->vec[firstPair - 1] > this->vec[secondPair - 1]) {
			for (size_t i = firstPair - pairSize, j = secondPair - pairSize; i < firstPair && j < secondPair; i++, j++) {
				int	swap = this->vec[i];
				this->vec[i] = this->vec[j];
				this->vec[j] = swap;
			}
		}
	}

	mergePairs(pairSize * 2);

	if (this->vec.size() / pairSize <= 2)
		return ;

	std::vector<int> main;
	std::vector<int> pend;
	std::vector<int> left;
	int	last;

	int num_of_pairs = this->vec.size() / pairSize;
	int parity = (num_of_pairs % 2 == 1);
	it_start = this->vec.begin();
	it_end = this->vec.begin() + ((pairSize * num_of_pairs) - (parity * pairSize));
	main.push_back(*(it_start + pairSize - 1));
	main.push_back(*(it_start + (pairSize * 2) - 1));
	for (std::vector<int>::iterator i = it_start + (pairSize * 2); i < it_end; i += pairSize) {
		pend.push_back(*(i + pairSize - 1));
		i += pairSize;
		main.push_back(*(i + pairSize - 1));
	}
	if (parity)
		last = *(it_end + pairSize - 1);
	
	left.insert(left.end(), it_end + (pairSize * parity), this->vec.end());

	if (parity || !pend.empty()) {
		std::vector<int>::iterator end;
		if (pend.size() == 1) {
			end = std::lower_bound(main.begin(), main.end(), *pend.begin());
			main.insert(end, *pend.begin());
		} else if (pend.size() > 1) {
			int k = 2;
			int index;
			while (!pend.empty()) {
				index = getJacobsthalIndex(k);
				if (index > (int)pend.size())
					index = pend.size();
				while (index > 0) {
					end = main.end();
					end = std::lower_bound(main.begin(), end, *(pend.begin() + index - 1));
					main.insert(end, *(pend.begin() + index - 1));
					pend.erase(pend.begin() + index - 1);
					index--;
				}
				k++;
			}
		}
		std::vector<int> v;
		if (parity) {
			end = std::lower_bound(main.begin(), main.end(), last);
			main.insert(end, last);
		}
		for (std::vector<int>::iterator i = main.begin(); i != main.end(); i++) {
			std::vector<int>::iterator x = std::find(this->vec.begin(), this->vec.end(), *i);
			v.insert(v.end(), x - (pairSize - 1), x + 1);
		}
		v.insert(v.end(), left.begin(), left.end());
		this->vec = v;
	}
}

void PmergeMe::mergePairsdeq(size_t pairSize) {
    if ((pairSize * 2) > this->deq.size()) {
        return;
    }

    size_t firstPair;
    size_t secondPair;
    std::deque<int>::iterator it_start;
    std::deque<int>::iterator it_end;

    for (firstPair = pairSize, secondPair = (pairSize * 2);
         firstPair <= this->deq.size() && secondPair <= this->deq.size();
         firstPair += (pairSize * 2), secondPair += (pairSize * 2)) {

        if (this->deq[firstPair - 1] > this->deq[secondPair - 1]) {
            for (size_t i = firstPair - pairSize, j = secondPair - pairSize;
                 i < firstPair && j < secondPair; i++, j++) {
                int swap = this->deq[i];
                this->deq[i] = this->deq[j];
                this->deq[j] = swap;
            }
        }
    }

	mergePairsdeq(pairSize * 2);

	if (this->deq.size() / pairSize <= 2)
		return;

	std::deque<int> main;
	std::deque<int> pend;
	std::deque<int> left;
	int last;

	int num_of_pairs = this->deq.size() / pairSize;
	int parity = (num_of_pairs % 2 == 1);

	it_start = this->deq.begin();
	it_end = this->deq.begin() + ((pairSize * num_of_pairs) - (parity * pairSize));

	main.push_back(*(it_start + pairSize - 1));
	main.push_back(*(it_start + (pairSize * 2) - 1));

	for (std::deque<int>::iterator i = it_start + (pairSize * 2); i < it_end; i += pairSize) {
		pend.push_back(*(i + pairSize - 1));
		i += pairSize;
		main.push_back(*(i + pairSize - 1));
	}

	if (parity)
		last = *(it_end + pairSize - 1);

	left.insert(left.end(), it_end + (pairSize * parity), this->deq.end());

	if (parity || !pend.empty()) {
		std::deque<int>::iterator end;

		if (pend.size() == 1) {
			end = std::lower_bound(main.begin(), main.end(), *pend.begin());
			main.insert(end, *pend.begin());
		} else if (pend.size() > 1) {
			int k = 2;
			int index;
			while (!pend.empty()) {
				index = getJacobsthalIndex(k);
				if (index > (int)pend.size())
					index = pend.size();
				while (index > 0) {

					end = main.end();
					end = std::lower_bound(main.begin(), end, *(pend.begin() + index - 1));
					main.insert(end, *(pend.begin() + index - 1));
					pend.erase(pend.begin() + (index - 1));

					index--;
				}
				k++;
			}
		}

		if (parity) {
			end = std::lower_bound(main.begin(), main.end(), last);
			main.insert(end, last);
		}

		std::deque<int> d;
		for (std::deque<int>::iterator i = main.begin(); i != main.end(); i++) {
			std::deque<int>::iterator x = std::find(this->deq.begin(), this->deq.end(), *i);
			d.insert(d.end(), x - (pairSize - 1), x + 1);
		}
		d.insert(d.end(), left.begin(), left.end());
		this->deq = d;
	}
}



long		PmergeMe::getJacobsthalIndex(int level) {
	return round(((pow(2, level + 1) + pow(-1, level)) / 3)) - round(((pow(2, level) + pow(-1, level-1)) / 3));
}
