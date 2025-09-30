#ifndef _HPP_PMERGEME_HPP_
# define _HPP_PMERGEME_HPP_

# include <iostream>
# include <vector>
# include <deque>
# include <sstream>
# include <cstdlib>
# include <cmath>
# include <algorithm>
# include <ctime>

class PmergeMe {
	private:
		std::vector<int>	vec;
		std::deque<int>		deq;

	public:
		PmergeMe();
		PmergeMe(const PmergeMe& obj);
		PmergeMe(char **arg);
		PmergeMe& operator=(const PmergeMe& obj);
		~PmergeMe();

		bool	checkArg(char **arg);
		bool	validNumber(char **arg);
		void	mergeInsertAlgovec(char **arg);
		void	mergeInsertAlgodeq(char **arg);
		void	mergePairs(size_t pairSize);
		void	mergePairsdeq(size_t pairSize);
		long	getJacobsthalIndex(int level);
};

#endif