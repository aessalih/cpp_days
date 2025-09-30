#include "MutantStack.hpp"

// int main() {
//     MutanStack<int> st;

//     st.push(1);
//     st.push(2);

//     MutanStack<int> st1;
//     st1 = st;
//     std::cout << st.top() << std::endl;
//     std::cout << st1.top() << std::endl;
//     std::cout << "=========================" << std::endl;
//     std::cout << *(st.begin()) << std::endl;
//     std::cout << *(st.end() - 1) << std::endl;
//     std::cout << "=========================" << std::endl;
// }

int main()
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
    //[...]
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
    return 0;
}

// #include "MutantStack.hpp"
// #include <iostream>
// #include <list>

// void testMutantStack()
// {
//     std::cout << "=== Testing MutantStack ===" << std::endl;

//     MutantStack<int> mstack;

//     // Push some elements
//     mstack.push(5);
//     mstack.push(17);
//     mstack.push(3);
//     mstack.push(42);

//     std::cout << "Top element: " << mstack.top() << std::endl;
//     std::cout << "Stack size: " << mstack.size() << std::endl;

//     std::cout << "Iterating forward:" << std::endl;
//     MutantStack<int>::iterator it = mstack.begin();
//     MutantStack<int>::iterator ite = mstack.end();
//     while (it != ite)
//     {
//         std::cout << *it << std::endl;
//         ++it;
//     }

//     std::cout << "Iterating backward:" << std::endl;
//     MutantStack<int>::reverse_iterator rit = mstack.rbegin();
//     MutantStack<int>::reverse_iterator rite = mstack.rend();
//     while (rit != rite)
//     {
//         std::cout << *rit << std::endl;
//         ++rit;
//     }
// }

// void testStdList()
// {
//     std::cout << "=== Testing std::list ===" << std::endl;

//     std::list<int> lst;

//     // Use push_back instead of push
//     lst.push_back(5);
//     lst.push_back(17);
//     lst.push_back(3);
//     lst.push_back(42);

//     std::cout << "Top element (back): " << lst.back() << std::endl;
//     std::cout << "List size: " << lst.size() << std::endl;

//     std::cout << "Iterating forward:" << std::endl;
//     for (std::list<int>::iterator it = lst.begin(); it != lst.end(); ++it)
//     {
//         std::cout << *it << std::endl;
//     }

//     std::cout << "Iterating backward:" << std::endl;
//     for (std::list<int>::reverse_iterator rit = lst.rbegin(); rit != lst.rend(); ++rit)
//     {
//         std::cout << *rit << std::endl;
//     }
// }

// int main()
// {
//     testMutantStack();
//     std::cout << std::endl;
//     testStdList();
//     return 0;
// }