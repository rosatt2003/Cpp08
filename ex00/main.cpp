#include "easyfind.hpp"
#include <iostream>
#include <string>
#include <stdexcept>
#include <iterator>
#include <vector>
#include <list>
#include <deque>

int main(void)
{
    std::cout<<"Test:0"<<std::endl;
    
    std::vector<int> A;
    A.push_back(8);
    A.push_back(2);
    A.push_back(4);
    A.push_back(6);
    A.push_back(8);
    A.push_back(10);
    std::vector<int>::iterator it = easyfind(A, 6);
    std::cout<< *it <<std::endl;

    std::cout<<"Test:1"<<std::endl;
    try
    {
        std::vector<int>::iterator B = easyfind(A, 7);
        std::cout<< *B <<std::endl;
    }
    catch(const std::runtime_error &e)
    {
        std::cout << e.what() << std::endl;
    }

    std::cout<<"Test:2"<<std::endl;

    std::vector<int>::iterator C = easyfind(A, 8);
    int lo = std::distance(A.begin(), C);
    std::cout<< *C <<std::endl;
    std::cout<< lo <<std::endl;

    std::cout<<"Test:3"<<std::endl;
    std::vector<int> B;
    try
    {
        std::vector<int>::iterator F = easyfind(B, 4);
        std::cout<< *F << std::endl;
    }
    catch(const std::runtime_error &e)
    {
        std::cout<<e.what()<< std::endl;
    }
    std::cout<<"Test:4"<<std::endl;

    std::list<int> L;
    L.push_back(2);
    L.push_back(4);
    L.push_back(5);
    L.push_back(2);
    L.push_back(9);

    std::list<int>::iterator H = easyfind(L, 5);
    std::cout << *H << std::endl;
    
    std::cout<<"Test:5"<<std::endl;

    try
    {
        std::list<int>::iterator J = easyfind(L, 3);
        std::cout<<*J<<std::endl;
    }
    catch(const std::runtime_error &e)
    {
        std::cout<<e.what()<<std::endl;
    }

    std::cout<<"Test:6"<<std::endl;

    std::list<int>::iterator QI = easyfind(L, 2);
    int s = std::distance(L.begin(), QI);
    std::cout<< *QI << std::endl;
    std::cout << s << std::endl;

    std::cout<<"Test:7"<<std::endl;

    std::deque<int> M;
    M.push_back(2);
    M.push_back(4);
    M.push_back(5);
    M.push_back(2);
    M.push_back(9);
    
    std::deque<int>::iterator K = easyfind(M, 9);
    std::cout<< *K << std::endl;
    

}