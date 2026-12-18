#include "MutantStack.hpp"
#include <iostream>
#include <list>
#include <string>

// Stampa il contenuto di un MutantStack con gli iteratori
template <typename T>
void printStack(const char *name, MutantStack<T> &s)
{
    std::cout << name << ": ";
    typename MutantStack<T>::iterator i = s.begin();
    typename MutantStack<T>::iterator e = s.end();
    while (i != e)
    {
        std::cout << *i << " ";
        ++i;
    }
    std::cout << std::endl;
}

// Main del subject con MutantStack
void subjectMutantStack()
{
    MutantStack<int> mstack;
    mstack.push(5);
    mstack.push(17);
    std::cout << mstack.top() << std::endl;
    mstack.pop();
    std::cout << mstack.size() << std::endl;
    mstack.push(3);
    mstack.push(5);
    mstack.push(737);
    mstack.push(0);
    MutantStack<int>::iterator it = mstack.begin();
    MutantStack<int>::iterator ite = mstack.end();
    ++it;
    --it;
    while (it != ite)
    {
        std::cout << *it << std::endl;
        ++it;
    }
    std::stack<int> s(mstack);
    std::cout << "conversione a std::stack, size (atteso 5): " << s.size() << std::endl;
    std::cout << "conversione a std::stack, top (atteso 0): " << s.top() << std::endl;
}

// Stesso main del subject con std::list: l'output dei numeri deve essere identico
void subjectList()
{
    std::list<int> mlist;
    mlist.push_back(5);
    mlist.push_back(17);
    std::cout << mlist.back() << std::endl;
    mlist.pop_back();
    std::cout << mlist.size() << std::endl;
    mlist.push_back(3);
    mlist.push_back(5);
    mlist.push_back(737);
    mlist.push_back(0);
    std::list<int>::iterator it = mlist.begin();
    std::list<int>::iterator ite = mlist.end();
    ++it;
    --it;
    while (it != ite)
    {
        std::cout << *it << std::endl;
        ++it;
    }
    std::list<int> l(mlist);
    std::cout << "copia della list, size (atteso 5): " << l.size() << std::endl;
    std::cout << "copia della list, top (atteso 0): " << l.back() << std::endl;
}

int main()
{
    std::cout << "___SUBJECT con MutantStack___" << std::endl;
    subjectMutantStack();

    std::cout << "___SUBJECT con std::list (deve coincidere)___" << std::endl;
    subjectList();

    // Stack di partenza per i test: 5 3 5 737 0
    MutantStack<int> mstack;
    mstack.push(5);
    mstack.push(3);
    mstack.push(5);
    mstack.push(737);
    mstack.push(0);

    std::cout << "___TEST:1 (copy constructor)___" << std::endl;
    MutantStack<int> mstack2(mstack);
    std::cout << "mstack2 top prima del push (atteso 0): " << mstack2.top() << std::endl;
    mstack2.push(999);
    std::cout << "mstack2 top dopo il push (atteso 999): " << mstack2.top() << std::endl;
    std::cout << "mstack2 size (atteso 6): " << mstack2.size() << std::endl;
    std::cout << "mstack top (atteso 0): " << mstack.top() << std::endl;
    std::cout << "mstack size (atteso 5): " << mstack.size() << std::endl;

    std::cout << "___TEST:2 (operator=)___" << std::endl;
    MutantStack<int> mstack3;
    std::cout << "mstack3 empty (atteso 1): " << mstack3.empty() << std::endl;
    mstack3.push(111);
    mstack3.push(222);
    mstack3.push(333);
    std::cout << "mstack3 empty (atteso 0): " << mstack3.empty() << std::endl;
    std::cout << "mstack3 size (atteso 3): " << mstack3.size() << std::endl;
    std::cout << "mstack3 top (atteso 333): " << mstack3.top() << std::endl;
    mstack3 = mstack;
    std::cout << "mstack3 size dopo = (atteso 5): " << mstack3.size() << std::endl;
    std::cout << "mstack3 top dopo = (atteso 0): " << mstack3.top() << std::endl;
    mstack3.push(999);
    std::cout << "mstack3 top dopo il push (atteso 999): " << mstack3.top() << std::endl;
    std::cout << "mstack size (atteso 5): " << mstack.size() << std::endl;
    std::cout << "mstack top (atteso 0): " << mstack.top() << std::endl;

    std::cout << "___TEST:3 (auto-assegnazione)___" << std::endl;
    printStack("mstack prima (atteso 5 3 5 737 0)", mstack);
    MutantStack<int> &ref = mstack;
    mstack = ref;
    printStack("mstack dopo (atteso 5 3 5 737 0)", mstack);
    std::cout << "size dopo (atteso 5): " << mstack.size() << std::endl;
    std::cout << "top dopo (atteso 0): " << mstack.top() << std::endl;

    std::cout << "___TEST:4 (stack vuoto)___" << std::endl;
    MutantStack<int> empty_stack;
    std::cout << "empty (atteso 1): " << empty_stack.empty() << std::endl;
    std::cout << "size (atteso 0): " << empty_stack.size() << std::endl;
    std::cout << "begin == end (atteso 1): " << (empty_stack.begin() == empty_stack.end()) << std::endl;
    printStack("empty_stack (atteso niente dopo i due punti)", empty_stack);

    std::cout << "___TEST:5 (tipo std::string)___" << std::endl;
    MutantStack<std::string> sstack;
    sstack.push("uno");
    sstack.push("due");
    sstack.push("tre");
    printStack("sstack (atteso uno due tre)", sstack);
    std::cout << "top (atteso tre): " << sstack.top() << std::endl;

    return 0;
}