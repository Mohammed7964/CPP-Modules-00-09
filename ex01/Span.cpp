#include "Span.hpp"

Span::Span(unsigned int x) : n(x){}
Span::Span() : n(0){}
Span::~Span(){}
Span::Span(const Span &o) : n(o.n), _vect(o._vect){}
Span &Span::operator=(const Span &o)
{
    if (this != &o)
    {
        n = o.n;
        _vect = o._vect;
    }
    return *this;
}
const char* Span::SpanFullExcept::what() const throw(){
    return ("Span is full cannot add another number !!");
}

const char * Span::NoSpanExcept::what() const throw(){
    return ("No Span Found !! ");
}
void Span::addNumber(int nbr)
{
    if (_vect.size() >= n)
        throw SpanFullExcept();
    _vect.push_back(nbr);
}
unsigned int Span::longestSpan() const
{
    if (_vect.size() < 2)
        throw NoSpanExcept();

    int min = *std::min_element(_vect.begin(), _vect.end());
    int max = *std::max_element(_vect.begin(), _vect.end());

    return static_cast<unsigned int>(max - min);
}
unsigned int Span::shortestSpan() const
{
    if (_vect.size() < 2)
        throw NoSpanExcept();

    std::vector<int> cont = _vect;
    std::sort(cont.begin(), cont.end());
    unsigned int min_span = cont[1] - cont[0];
    for (size_t i = 1; i < cont.size() - 1; ++i)
    {
        unsigned int current_span = cont[i + 1] - cont[i];
        
        if (current_span < min_span)
            min_span = current_span;
    }
    return min_span;
}