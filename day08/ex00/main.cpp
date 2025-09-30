#include "easyfind.hpp"
#include <array>
#include <vector>
#include <stack>

int main() {
    std::array<int, 5> ar = {10, 20, 30, 40, 50};
    std::vector<int> vec;
    // std::stack<int> st;
    vec.push_back(10);
    vec.push_back(20);
    vec.push_back(30);
    vec.push_back(40);
    vec.push_back(50);
    vec.push_back(60);
    // st.push(1);
    // st.push(2);
    // st.push(3);
    // st.push(4);
    // st.push(5);

    try {
        std::cout << "array yeees: " << *(easyfind(ar, 10)) << std::endl;
        std::cout << "vector yees: " << *(easyfind(vec, 40)) << std::endl;
        // std::cout << "stack yees: " << *(easyfind(st, 1)) << std::endl;
        std::cout << "vector yees: " << *(easyfind(vec, 400)) << std::endl;
    }
    catch (std::exception& e) {
        std::cout << e.what();
    }
    return (0);
}