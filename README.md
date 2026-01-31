# BoxSort Project

**Author:** mimish680

This is my first sorting project as a beginner.  
BoxSort splits an array into "boxes" of 4 elements.  
You can sort boxes in ascending or descending order, or just reverse the whole array.  
If you don't want to sort boxes, you can pass `nullptr` for `s`.

## How to use

```cpp
#include "BoxSort.h"
#include <vector>
#include <iostream>

int main() {
    std::vector<int> arr = {8, 3, 7, 1, 5, 2, 4, 6};
    
    bool s_val = true;  // true = ascending, false = descending
    bool r_val = false; // true = reverse the array

    boxSort(arr, &s_val, r_val);  // call my BoxSort function

    std::cout << "Array after sorting: ";
    for(int x : arr) std::cout << x << " ";
    std::cout << std::endl;

    // Example with only reverse
    boxSort(arr, nullptr, true); // just reverse

    std::cout << "Array after reverse: ";
    for(int x : arr) std::cout << x << " ";
    std::cout << std::endl;

    return 0;
}
