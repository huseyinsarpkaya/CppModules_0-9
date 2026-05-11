#ifndef PMERGEME_HPP
#define PMERGEME_HPP

#include <iostream>
#include <vector>
#include <deque>
#include <string>
#include <algorithm>
#include <sys/time.h>
#include <iomanip>
#include <stdexcept>
#include <cstdlib>
#include <cstddef>
#include <cctype>

class PmergeMe 
{
	private:
		std::vector<int> vec;
		std::deque<int>  deq;
	
		struct VectorData
		{
			std::vector<std::pair<int,int> >    pairs;
			std::vector<int>                    larges;
			std::vector<int>                    pending;
			bool                                hasStraggler;
			int                                 straggler;
		};
		struct DequeData
		{
			std::deque<std::pair<int,int> >     pairs;
			std::deque<int>                     larges;
			std::deque<int>                     pending;
			bool                                hasStraggler;
			int                                 straggler;
		};
		static bool isValidNumber(const std::string& str);
		static long getCurrentTime();
		static void printVector(const std::vector<int>& v, bool sorted);
		static void jacobsthal(std::vector<size_t> &jac,size_t n);
		std::vector<size_t> jacobsthalOrder(size_t n);
		std::vector<std::pair<int,int> > matchPairsV(const std::vector<std::pair<int,int> > &pairs, const std::vector<int> &larges);
		std::deque<std::pair<int,int> > matchPairsDeque(const std::deque<std::pair<int,int> >& pairs,const std::deque<int> &larges);
		void jacobsthalInsertV(std::vector<int> &v,std::vector<int> &chain,std::vector<std::pair<int,int> > &sortedPairs,PmergeMe::VectorData &vector);
		void jacobsthalInsertD(std::deque<int> &d,std::deque<int> &chain,std::deque<std::pair<int,int> > &sortedPairs,PmergeMe::DequeData &deque);
		void buildMainChainD(std::deque<int> &d, PmergeMe::DequeData &deque);
		void buildMainChainV(std::vector<int>& v, PmergeMe::VectorData &vector);
		void fjDeque(std::deque<int>& d);
		void fjVector(std::vector<int> &v);
		
	public:
	
		PmergeMe();
		PmergeMe(const PmergeMe &other);
		PmergeMe& operator=(const PmergeMe &other);
		~PmergeMe();
		void init(int ac, char **av);
		void sortAndDisplay();
};

#endif