#include <iostream>
#include <vector>
#include "BoxSort.hpp"

int main() {
    std::vector<int> array = {34, 7, 23, 32, 5, 62, 32, 2, 78, 1, 45, 90, 12, 11, 3, 4};

    boxSort(array, nullptr, true);
    for(int i : array) {
        std::cout << i << " ";
    }
    std::cout << std::endl;
    
    return 0;
}
