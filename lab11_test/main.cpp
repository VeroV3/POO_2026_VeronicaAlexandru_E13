#include <iostream>
#include <vector>
#include "bubble_sort.h"

int main() {
    std::vector<int> v = {3, 1, 4, 1, 5, 9, 2};
    
    std::cout << "Vector inainte de sortare: ";
    for (int x : v) std::cout << x << " ";
    std::cout << std::endl;
    
    bubbleSort(v);
    
    std::cout << "Vector dupa sortare: ";
    for (int x : v) std::cout << x << " ";
    std::cout << std::endl;
    
    return 0;
}