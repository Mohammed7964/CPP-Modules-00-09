#ifndef PMERGEME_HPP
#define PMERGEME_HPP

#include <sys/time.h>
#include <iomanip>
#include <algorithm>
#include <climits>
#include <iostream>
#include <sstream>
#include <vector>
#include <deque>
#include <cstdlib>

class PmergeMe
{
        private:

        std::vector<int> originale;
        std::vector<std::pair<size_t, size_t> > pairs;
        std::vector<int> buildJacobsthalVector(int size);
        void mergeInsertVector(std::vector<int>& arr);
        std::deque<int> buildJacobsthalDeque(int size);
        void mergeInsertDeque(std::deque<int>& arr);
        public:
        void sortvector();
        PmergeMe();
        PmergeMe(const PmergeMe &src);
        PmergeMe &operator=(const PmergeMe &rhs);
        ~PmergeMe();
        void sortdeque();
        void set_original(std::vector<int> original);
        void exec(int ac, char **av);
        void parcefunc(int ac, char **av);

        class parse : public std::exception

        {

        public:

        const char *what() const throw();

        };

};

#endif
