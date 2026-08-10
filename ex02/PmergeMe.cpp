#include "PmergeMe.hpp"

PmergeMe::PmergeMe()
{}

PmergeMe::PmergeMe(const PmergeMe &src)
{
    *this = src;
}

PmergeMe &PmergeMe::operator=(const PmergeMe &rhs)
{
    if (this != &rhs)
        this->originale = rhs.originale;
    return *this;
}

PmergeMe::~PmergeMe() {
}

const char* PmergeMe::parse::what() const throw() {
    return "Error";
}

void PmergeMe::set_original(std::vector<int> ori) {
    originale = ori;
}

void PmergeMe::set_original(std::vector<int> ori)
{
    originale = ori;
}
const char* PmergeMe::parse::what() const throw()
{
    return "Error";
}
void PmergeMe::parcefunc(int ac, char **av)
{
    std::stringstream obj;
    std::string token;
    std::vector<int> numbers;

    for (int i = 1; i < ac; i++)
    {
        obj.clear();
        obj.str(av[i]);
        while (obj >> token)
        {
            if (token.empty())
                throw parse();
            for (size_t k = 0; k < token.length(); k++)
            {
                if (!isdigit(static_cast<unsigned char>(token[k])))
                    throw parse();
            }
            if (token.length() > 10)
                throw parse();
            long val = atol(token.c_str());
            if (val > INT_MAX || val < 0)
                throw parse();
            numbers.push_back(static_cast<int>(val));
        }
    }
    set_original(numbers);
}

std::vector<int> PmergeMe::buildJacobsthalVector(int size) {
    std::vector<int> seq;
    seq.push_back(0);
    seq.push_back(1);
    int last = 1;
    int prev = 0;

    while (true) {
        int next = last + 2 * prev;
        seq.push_back(next);
        if (next >= size)
            break;
        prev = last;
        last = next;
    }
    return seq;
}

void PmergeMe::mergeInsertVector(std::vector<int>& arr) {
    if (arr.size() < 2)
        return;

    bool hasStruggle = false;
    int struggle = 0;

    if (arr.size() % 2 != 0) {
        hasStruggle = true;
        struggle = arr.back();
        arr.pop_back();
    }

    std::vector<std::pair<int, int> > pairs_vec;
    for (size_t i = 0; i < arr.size(); i += 2) {
        if (arr[i] > arr[i+1])
            pairs_vec.push_back(std::make_pair(arr[i], arr[i+1]));
        else
            pairs_vec.push_back(std::make_pair(arr[i+1], arr[i]));
    }
    std::vector<int> mainChain;
    for (size_t i = 0; i < pairs_vec.size(); i++) {
        mainChain.push_back(pairs_vec[i].first);
    }
    mergeInsertVector(mainChain);

    std::vector<int> pendChain;
    for (size_t i = 0; i < mainChain.size(); i++) {
        for (size_t j = 0; j < pairs_vec.size(); j++) {
            if (mainChain[i] == pairs_vec[j].first) {
                pendChain.push_back(pairs_vec[j].second);
                break;
            }
        }
    }
    if (pendChain.empty()) {
        arr = mainChain;
        return;
    }
    mainChain.insert(mainChain.begin(), pendChain[0]);

    std::vector<int> jacobSeq = buildJacobsthalVector(pendChain.size());
    int prevJacob = 1;
    int currJacob = 1;
    for (size_t k = 2; k < jacobSeq.size(); k++) {
        currJacob = jacobSeq[k];
        if (currJacob > (int)pendChain.size())
            currJacob = pendChain.size();

        for (int i = currJacob; i > prevJacob; i--) {
            int valToInsert = pendChain[i - 1];
            std::vector<int>::iterator pos = std::lower_bound(mainChain.begin(), mainChain.end(), valToInsert);
            mainChain.insert(pos, valToInsert);
        }
        prevJacob = currJacob;
    }
    if (hasStruggle) {
        std::vector<int>::iterator pos = std::lower_bound(mainChain.begin(), mainChain.end(), struggle);
        mainChain.insert(pos, struggle);
    }
    arr = mainChain;
}

void PmergeMe::sortvector()
{
    std::vector<int> vec = originale;
    mergeInsertVector(vec);
    originale = vec;
}

std::deque<int> PmergeMe::buildJacobsthalDeque(int size) {
    std::deque<int> seq;
    seq.push_back(0);
    seq.push_back(1);
    int last = 1;
    int prev = 0;

    while (true) {
        int next = last + 2 * prev;
        seq.push_back(next);
        if (next >= size)
            break;
        prev = last;
        last = next;
    }
    return seq;
}

void PmergeMe::mergeInsertDeque(std::deque<int>& arr) {
    if (arr.size() < 2)
        return;

    bool hasStruggle = false;
    int struggle = 0;

    if (arr.size() % 2 != 0) {
        hasStruggle = true;
        struggle = arr.back();
        arr.pop_back();
    }
    std::deque<std::pair<int, int> > pairs_deq;
    for (size_t i = 0; i < arr.size(); i += 2) {
        if (arr[i] > arr[i+1])
            pairs_deq.push_back(std::make_pair(arr[i], arr[i+1]));
        else
            pairs_deq.push_back(std::make_pair(arr[i+1], arr[i]));
    }

    std::deque<int> mainChain;
    for (size_t i = 0; i < pairs_deq.size(); i++) {
        mainChain.push_back(pairs_deq[i].first);
    }
    mergeInsertDeque(mainChain);

    std::deque<int> pendChain;
    for (size_t i = 0; i < mainChain.size(); i++) {
        for (size_t j = 0; j < pairs_deq.size(); j++) {
            if (mainChain[i] == pairs_deq[j].first) {
                pendChain.push_back(pairs_deq[j].second);
                break;
            }
        }
    }

    if (pendChain.empty()) {
        arr = mainChain;
        return;
    }
    mainChain.insert(mainChain.begin(), pendChain[0]);

    std::deque<int> jacobSeq = buildJacobsthalDeque(pendChain.size());
    int prevJacob = 1;
    int currJacob = 1;

    for (size_t k = 2; k < jacobSeq.size(); k++) {
        currJacob = jacobSeq[k];
        if (currJacob > (int)pendChain.size())
            currJacob = pendChain.size();

        for (int i = currJacob; i > prevJacob; i--) {
            int valToInsert = pendChain[i - 1];
            std::deque<int>::iterator pos = std::lower_bound(mainChain.begin(), mainChain.end(), valToInsert);
            mainChain.insert(pos, valToInsert);
        }
        prevJacob = currJacob;
    }

    if (hasStruggle) {
        std::deque<int>::iterator pos = std::lower_bound(mainChain.begin(), mainChain.end(), struggle);
        mainChain.insert(pos, struggle);
    }

    arr = mainChain;
}

void PmergeMe::sortdeque()
{
    std::deque<int> deq;
    for (size_t i = 0; i < originale.size(); i++)
        deq.push_back(originale[i]);
    mergeInsertDeque(deq);
}
void PmergeMe::exec(int ac, char **av)
{
    parcefunc(ac, av);
    std::cout << "Before: ";
    for (size_t i = 0; i < originale.size(); i++)
    {
        if (i == 5 && originale.size() > 5) {
            std::cout << "[...]";
            break;
        }
        std::cout << originale[i] << " ";
    }
    std::cout << std::endl;
    struct timeval start, end;
    double time_vec, time_deq;
    gettimeofday(&start, NULL);
    sortvector();
    gettimeofday(&end, NULL);
    time_vec = (end.tv_sec - start.tv_sec) * 1000000.0 + (end.tv_usec - start.tv_usec);
    gettimeofday(&start, NULL);
    sortdeque();
    gettimeofday(&end, NULL);
    time_deq = (end.tv_sec - start.tv_sec) * 1000000.0 + (end.tv_usec - start.tv_usec);
    std::cout << "After:  ";
    for (size_t i = 0; i < originale.size(); i++)
    {
        if (i == 5 && originale.size() > 5) {
            std::cout << "[...]";
            break;
        }
        std::cout << originale[i] << " ";
    }
    std::cout << std::endl;
    std::cout << "Time to process a range of " << originale.size()
              << " elements with std::vector : "
              << std::fixed << std::setprecision(5) << time_vec << " us" << std::endl;
    std::cout << "Time to process a range of " << originale.size()
              << " elements with std::deque  : "
              << std::fixed << std::setprecision(5) << time_deq << " us" << std::endl;
}
