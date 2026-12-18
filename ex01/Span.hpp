#ifndef SPAN_HPP
#define SPAN_HPP

#include <cstddef>
#include <vector>
#include <exception>
#include <iterator>
#include <algorithm>

class Span
{
public:
    explicit Span(unsigned int n);
    Span(const Span &other);
    Span &operator=(const Span &other);
    ~Span();
    class FullException : public std::exception {
    public:
        virtual const char *what() const throw();
    };
    class NoSpanException : public std::exception {
    public:
        virtual const char *what() const throw();
    };
    void addNumber(int value);

    long long longestSpan() const;
    long long shortestSpan() const;
    
    template <typename InputIt>
    void addRange(InputIt first, InputIt last);

private:
    Span();
    unsigned int      _n;
    std::vector<int>  _v;
};

template <typename InputIt>
void Span::addRange(InputIt first, InputIt last)
{
    size_t dist = static_cast<size_t>(std::distance(first, last));
    if (_v.size() + dist > _n)
        throw FullException();
    _v.insert(_v.end(), first, last);
}

#endif