#include "PmergeMe.hpp"
#include <climits>

PmergeMe::PmergeMe() {}

PmergeMe::PmergeMe(const PmergeMe& other): vec(other.vec), deq(other.deq) {}

PmergeMe& PmergeMe::operator=(const PmergeMe& other)
{
    if (this != &other)
    {
        vec = other.vec;
        deq = other.deq;
    }
    return (*this);
}

PmergeMe::~PmergeMe() {}


bool PmergeMe::isValidNumber(const std::string& str)
{
    if (str.empty())
        return (false);

    size_t i = 0;

    if (str[0] == '+' || str[0] == '-')
        i++;
    if (i == str.size())
        return (false);

    while(i < str.size())
    {
        if (!isdigit(static_cast<unsigned char>(str[i++])))
            return (false);
    }
    return (true);
}

long PmergeMe::getCurrentTime()
{
    struct timeval tv;
    gettimeofday(&tv, NULL);
    return (static_cast<long>(tv.tv_sec * 1000000L + tv.tv_usec));
}
void PmergeMe::jacobsthal(std::vector<size_t> &jac,size_t n)
{
    jac.push_back(0);
    jac.push_back(1);
    while (jac.back() < n)
        jac.push_back(jac[jac.size() - 1] + 2 * jac[jac.size() - 2]);
}


std::vector<size_t> PmergeMe::jacobsthalOrder(size_t n)
{
    if (n == 0)
        return std::vector<size_t>();

    std::vector<size_t> jac;
    jacobsthal(jac,n);

    std::vector<size_t> order;
    std::vector<bool>   used(n, false);

    for (size_t k = 2; k < jac.size(); ++k)
    {
        size_t hi = (jac[k] - 1 < n) ? jac[k] - 1 : n - 1;
        size_t lo = jac[k - 1];
        for (size_t idx = hi + 1; idx-- > lo; )
        {
            if (!used[idx])
            {
                order.push_back(idx);
                used[idx] = true;
            }
        }
    }
    for (size_t i = 0; i < n; ++i)
        if (!used[i])
            order.push_back(i);

    return (order);
}


std::vector<std::pair<int,int> > PmergeMe::matchPairsV(const std::vector<std::pair<int,int> > &pairs, const std::vector<int> &larges)
{
    std::vector<bool> used(pairs.size(), false);
    std::vector<std::pair<int,int> > sortedPairs;
	size_t i = 0;
    while(i < larges.size())
    {
        for (size_t j = 0; j < pairs.size(); ++j)
        {
            if (!used[j] && pairs[j].second == larges[i])
            {
                sortedPairs.push_back(pairs[j]);
                used[j] = true;
                break;
            }
        }
		i++;
    }
    return (sortedPairs);
}


std::deque<std::pair<int,int> > PmergeMe::matchPairsDeque(const std::deque<std::pair<int,int> > &pairs,const std::deque<int> &larges)
{
    std::vector<bool> used(pairs.size(), false);
    std::deque<std::pair<int,int> >   sortedPairs;

    for (size_t i = 0; i < larges.size(); ++i)
    {
        for (size_t j = 0; j < pairs.size(); ++j)
        {
            if (!used[j] && pairs[j].second == larges[i])
            {
                sortedPairs.push_back(pairs[j]);
                used[j] = true;
                break;
            }
        }
    }
    return (sortedPairs);
}



void PmergeMe::jacobsthalInsertV(std::vector<int> &v,std::vector<int> &chain,std::vector<std::pair<int,int> > &sortedPairs,PmergeMe::VectorData &vector)
{
    std::vector<size_t> order = PmergeMe::jacobsthalOrder(vector.pending.size());

    for (size_t i = 0; i < order.size(); ++i)
    {
        size_t idx = order[i];
        int    val = vector.pending[idx];

        size_t bound = chain.size();
        if (idx + 1 < sortedPairs.size())
        {
            std::vector<int>::iterator it = std::lower_bound(chain.begin(), chain.end(),sortedPairs[idx + 1].second);
            if (it != chain.end())
                bound = static_cast<size_t>(it - chain.begin()) + 1;
        }
        std::vector<int>::iterator pos = std::lower_bound(chain.begin(), chain.begin() + static_cast<std::ptrdiff_t>(bound), val);
        chain.insert(pos, val);
    }
    v = chain;
}

void PmergeMe::buildMainChainV(std::vector<int> &v, PmergeMe::VectorData &vector)
{
    std::vector<std::pair<int,int> > sortedPairs = PmergeMe::matchPairsV(vector.pairs, vector.larges);
    
    std::vector<int> chain;
    chain.push_back(sortedPairs[0].first);
    for (size_t i = 0; i < vector.larges.size(); ++i)
        chain.push_back(vector.larges[i]);

    for (size_t i = 1; i < sortedPairs.size(); ++i)
        vector.pending.push_back(sortedPairs[i].first);
    if (vector.hasStraggler)
        vector.pending.push_back(vector.straggler);

    jacobsthalInsertV(v, chain, sortedPairs, vector);
}

void PmergeMe::fjVector(std::vector<int> &v)
{
	PmergeMe::VectorData  vector;
	int a, b;
	
    size_t n = v.size();
    if (n <= 1)
        return;
		
    vector.hasStraggler = (n % 2 == 1);
    vector.straggler    = vector.hasStraggler ? v.back() : 0;

    for (size_t i = 0; i + 1 < n; i += 2)
    {
        a = v[i];
        b = v[i + 1];
        if (a > b)
            std::swap(a, b);
        vector.pairs.push_back(std::make_pair(a, b));
    }

    for (size_t i = 0; i < vector.pairs.size(); ++i)
        vector.larges.push_back(vector.pairs[i].second);

    fjVector(vector.larges); 
    buildMainChainV(v, vector);
}

void PmergeMe::jacobsthalInsertD(std::deque<int> &d,std::deque<int> &chain,std::deque<std::pair<int,int> > &sortedPairs,PmergeMe::DequeData &deque)
{
    std::vector<size_t> order = PmergeMe::jacobsthalOrder(deque.pending.size());

    for (size_t i = 0; i < order.size(); ++i)
    {
        size_t idx = order[i];
        int    val = deque.pending[idx];

        size_t bound = chain.size();
        if (idx + 1 < sortedPairs.size())
        {
            std::deque<int>::iterator it = std::lower_bound(chain.begin(), chain.end(), sortedPairs[idx + 1].second);
            if (it != chain.end())
                bound = static_cast<size_t>(it - chain.begin()) + 1;
        }
        std::deque<int>::iterator pos = std::lower_bound(chain.begin(), chain.begin() + static_cast<std::ptrdiff_t>(bound), val);
        chain.insert(pos, val);
    }
    d = chain;
}
void PmergeMe::buildMainChainD(std::deque<int> &d, PmergeMe::DequeData &deque)
{
    std::deque<std::pair<int,int> > sortedPairs = PmergeMe::matchPairsDeque(deque.pairs, deque.larges);

    std::deque<int> chain;
    chain.push_back(sortedPairs[0].first);
    for (size_t i = 0; i < deque.larges.size(); ++i)
        chain.push_back(deque.larges[i]);

    for (size_t i = 1; i < sortedPairs.size(); ++i)
        deque.pending.push_back(sortedPairs[i].first);
    if (deque.hasStraggler)
        deque.pending.push_back(deque.straggler);
     jacobsthalInsertD(d, chain, sortedPairs, deque);

}

void PmergeMe::fjDeque(std::deque<int>& d)
{
    size_t n = d.size();
    if (n <= 1)
        return;

    PmergeMe::DequeData   deque;
    deque.hasStraggler = (n % 2 == 1);
    deque.straggler    = deque.hasStraggler ? d.back() : 0;

    for (size_t i = 0; i + 1 < n; i += 2)
    {
        int a = d[i];
        int b = d[i + 1];
        if (a > b)
            std::swap(a, b);
        deque.pairs.push_back(std::make_pair(a, b));
    }

    for (size_t i = 0; i < deque.pairs.size(); ++i)
        deque.larges.push_back(deque.pairs[i].second);

    fjDeque(deque.larges);    
    buildMainChainD(d,deque);
  
}


void PmergeMe::init(int ac, char** av)
{
    for (int i = 1; i < ac; ++i)
    {
        std::string s(av[i]);
        if (!isValidNumber(s))
            throw std::invalid_argument("Error: invalid number");

        long val = std::strtol(s.c_str(), NULL, 10);
        if (val < 0 || val > INT_MAX)
            throw std::invalid_argument("Error: number out of range");

        vec.push_back(static_cast<int>(val));
        deq.push_back(static_cast<int>(val));
    }
    if (vec.empty())
        throw (std::invalid_argument("Error: empty input"));
}


void PmergeMe::printVector(const std::vector<int>& vec, bool sorted)
{
    std::cout << (sorted ? "After:  " : "Before: ");
    size_t limit = vec.size() < 20 ? vec.size() : 20;
    size_t i = 0;
    while (i < limit)
    {
        if (i)
            std::cout << ' ';
        std::cout << vec[i++];
    }
    if (vec.size() > 20)
        std::cout << " [...]";
    std::cout << std::endl;
}


void PmergeMe::sortAndDisplay()
{
    printVector(vec, false);

    long startVec = getCurrentTime();
    fjVector(vec);
    long endVec = getCurrentTime();

    long startDeq = getCurrentTime();
    fjDeque(deq);
    long endDeq = getCurrentTime();

    printVector(vec, true);

    double timeVec = static_cast<double>(endVec - startVec);
    double timeDeq = static_cast<double>(endDeq - startDeq);

    std::cout << std::fixed << std::setprecision(5);
    std::cout << "Time to process a range of " << vec.size()
              << " elements with std::vector : " << timeVec << " us" << std::endl;
    std::cout << "Time to process a range of " << deq.size()
              << " elements with std::deque  : " << timeDeq << " us" << std::endl;
}