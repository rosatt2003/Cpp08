#include "Span.hpp"
#include <algorithm>

Span::Span():_n(0){}
Span::Span(unsigned int n) : _n(n){}
Span::Span(const Span &other) : _n(other._n), _v(other._v) {}
Span & Span::operator=(const Span &other)
{
    if(this != &other)
    {
        this->_n = other._n;
        this->_v = other._v;
    }
    return(*this);
}
Span::~Span(){}

const char *Span::FullException::what()const throw()
{
    return("Span is full!");
}
const char *Span::NoSpanException::what() const throw()
{
    return("Not enough numbers to find a span (at least 2 required)");
}
void Span::addNumber(int value)
{
    if(_v.size() >= _n)
        throw FullException();
    _v.push_back(value);
}

long long Span::longestSpan()const
{
    if(_v.size() < 2)
        throw NoSpanException();
    std::vector<int>::const_iterator minInt = std::min_element( _v.begin(), _v.end());
    std::vector<int>::const_iterator maxInt = std::max_element( _v.begin(), _v.end());
    return(static_cast<long long>(*maxInt) - static_cast<long long>(*minInt));
}

long long Span::shortestSpan() const
{
    if (_v.size() < 2)
        throw NoSpanException();

    std::vector<int> sorted(_v);
    std::sort(sorted.begin(), sorted.end());

    long long minSpan = static_cast<long long>(sorted[1]) - sorted[0];
    for (size_t i = 2; i < sorted.size(); ++i)
    {
        long long diff = static_cast<long long>(sorted[i]) - sorted[i - 1];
        if (diff < minSpan)
            minSpan = diff;
    }
    return minSpan;
}
