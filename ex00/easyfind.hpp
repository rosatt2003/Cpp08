#ifndef EASYFIND_HPP
#define EASYFIND_HPP
#include <algorithm>
#include <stdexcept>

template <typename T>
typename T::iterator easyfind(T &container , int x)
{
    typename T::iterator A = std::find(container.begin(), container.end(), x);
    if(A == container.end())
        throw std::runtime_error("Element not found");
    return(A);
}
#endif