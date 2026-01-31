#include "BoxSort.hpp"
#include <algorithm>

void boxSort(std::vector<int>& arr, bool* s, bool r) {
    int boxSize = 4;
    int n = arr.size();

    if(s != nullptr) {
        for(int i = 0; i < n; i += boxSize) {
            int end = std::min(i + boxSize, n);
            if(*s)
                std::sort(arr.begin() + i, arr.begin() + end);
            else
                std::sort(arr.begin() + i, arr.begin() + end, std::greater<int>());
        }

        for(int i = 0; i < n - boxSize; i += boxSize) {
            if(arr[i] > arr[i + boxSize]) {
                for(int j = 0; j < boxSize && i+j+boxSize < n; j++)
                    std::swap(arr[i+j], arr[i+j+boxSize]);
            }
        }
    }

    if(r)
        std::reverse(arr.begin(), arr.end());
}
