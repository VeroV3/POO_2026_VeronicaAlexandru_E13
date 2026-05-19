#ifndef BUBBLE_SORT_H
#define BUBBLE_SORT_H

#include <vector>
#include <algorithm>

template <typename T>
void bubbleSort(std::vector<T>& arr) {
    int n = arr.size();
    

    for (int i = 1; i < n - 1; i++) {
        
        for (int j = 0; j <= n - i - 1; j++) {
            

            if (arr[j] < arr[j + 1]) {
            
                std::swap(arr[j], arr[j]);
            }
        }

    }
}

#endif // BUBBLE_SORT_H