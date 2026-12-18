#include <iostream>
#include <vector>
#include <list>
#include <cstdlib>
#include <climits>
#include "Span.hpp"

static void test(const char *name, void (*f)())
{
    std::cout << "--- " << name << std::endl;
    try 
    {
        f(); 
    }
    catch (std::exception &e) 
    {
        std::cout << "Eccezione: " << e.what() << std::endl; 
    }
}

static void subject()
{
    Span sp = Span(5);
    sp.addNumber(6); sp.addNumber(3); sp.addNumber(17);
    sp.addNumber(9); sp.addNumber(11);
    std::cout << sp.shortestSpan() << std::endl;   // 2
    std::cout << sp.longestSpan() << std::endl;    // 14
}

static void empty()      { Span sp(5); sp.shortestSpan(); }                    
static void one()        { Span sp(5); sp.addNumber(1); sp.longestSpan(); }    
static void full()       { Span sp(1); sp.addNumber(1); sp.addNumber(2); }    
static void zero()       { Span sp(0); sp.addNumber(1); }                      

static void duplicates()
{
    Span sp(3);
    sp.addNumber(5); sp.addNumber(5); sp.addNumber(9);
    std::cout << sp.shortestSpan() << std::endl;   // 0
    std::cout << sp.longestSpan() << std::endl;    // 4
}

static void extremes()
{
    Span sp(2);
    sp.addNumber(INT_MIN); sp.addNumber(INT_MAX);
    std::cout << sp.shortestSpan() << std::endl;   // 4294967295
    std::cout << sp.longestSpan() << std::endl;    // 4294967295
}

static void bigRange()
{
    std::vector<int> v;
    for (int i = 0; i < 20000; ++i)
        v.push_back(rand());
    Span sp(20000);
    sp.addRange(v.begin(), v.end());
    std::cout << sp.shortestSpan() << " " << sp.longestSpan() << std::endl;
}

static void rangeTooBig()
{
    std::vector<int> v(10, 1);
    Span sp(5);
    sp.addRange(v.begin(), v.end());               
}

static void otherContainers()
{
    std::list<int> l;
    l.push_back(10); l.push_back(1); l.push_back(4);
    int arr[] = {100, 50};
    Span sp(5);
    sp.addRange(l.begin(), l.end());
    sp.addRange(arr, arr + 2);
    std::cout << sp.shortestSpan() << std::endl;   // 3
    std::cout << sp.longestSpan() << std::endl;    // 99
}

static void copyTest()
{
    Span a(3);
    a.addNumber(1); a.addNumber(10);
    Span b(a);
    b.addNumber(20);
    std::cout << a.longestSpan() << " " << b.longestSpan() << std::endl;   // 9 19
}

int main()
{
    test("subject", subject);
    test("empty", empty);
    test("one element", one);
    test("full", full);
    test("capacity 0", zero);
    test("duplicates", duplicates);
    test("INT_MIN / INT_MAX", extremes);
    test("20000 number", bigRange);
    test("range too large", rangeTooBig);
    test("list and array", otherContainers);
    test("copy", copyTest);
    return 0;
}