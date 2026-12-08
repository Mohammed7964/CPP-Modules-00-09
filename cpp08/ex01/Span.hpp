#ifndef SPAN_HPP
#define SPAN_HPP
#include <iostream>
#include <algorithm>
#include <vector>
#include <list>
#include <limits>

class Span
{
    private:
        unsigned int n;
        std::vector<int> _vect;
    public:
        Span(unsigned int x);
        Span();
        ~Span();
        Span(const Span &o);
        Span &operator=(const Span &o);
        void addNumber(int nbr);
        template <typename Iterator>
        void addNumbers(Iterator begin, Iterator end)
        {
            unsigned int distance = std::distance(begin, end);
            if (_vect.size() + distance > n)
                throw SpanFullExcept();
            _vect.insert(_vect.end(), begin, end);
        }
        unsigned int longestSpan() const;
        unsigned int shortestSpan() const;
        class SpanFullExcept : public std::exception{
            const char * what() const throw();
        };

        class NoSpanExcept : public std::exception {
            const char * what() const throw();
        };
};
#endif