#ifndef SORT_H
#define SORT_H
#include <initializer_list>
class Sort {
private:
    int* arr;           // Pointer to dynamically allocated array
    int count;          // Number of elements
    
    // Helper methods for QuickSort
    void quickSortHelper(int low, int high, bool ascendent);
    int partition(int low, int high, bool ascendent);
    
public:
    // Constructors
    Sort(int nrElements, int min, int max);              // Random values
    Sort(std::initializer_list<int> list);               // Initialization list
    Sort(int* vector, int nrElements);                    // From existing vector
    Sort(int count, ...);                                 // Variadic parameters
    Sort(const char* str);                                // From string
    
    // Destructor
    ~Sort();
    
    // Methods
    void InsertSort(bool ascendent = false);
    void QuickSort(bool ascendent = false);
    void BubbleSort(bool ascendent = false);
    void Print();
    int GetElementsCount();
    int GetElementFromIndex(int index);
};

#endif