#include "Sort.h"
#include <iostream>
using namespace std;

int main() {
    // Test all constructors
    
    //Random values constructor
    cout << "1. Random values (10 numbers between 1-100):" << endl;
    Sort s1(10, 1, 100);
    s1.Print();
    
    //Initialization list constructor
    cout << "\n2. From initialization list:" << endl;
    Sort s2 = {64, 34, 25, 12, 22, 11, 90};
    s2.Print();
    
    //From existing vector
    cout << "\n3. From existing array:" << endl;
    int arr[] = {5, 2, 8, 1, 9};
    Sort s3(arr, 5);
    s3.Print();
    
    //Variadic constructor
    cout << "\n4. From variadic parameters:" << endl;
    Sort s4(6, 10, 20, 30, 40, 50, 60);
    s4.Print();
    
    //From string
    cout << "\n5. From string:" << endl;
    Sort s5("10,40,100,5,70");
    s5.Print();
    
  





    cout << "\nTest" << endl;
    
    // Bubble Sort
    Sort test1 = {64, 34, 25, 12, 22, 11, 90};
    cout << "\nBubble Sort (ascending):" << endl;
    cout << "Original: ";
    test1.Print();
    test1.BubbleSort(true);
    cout << "Sorted:   ";
    test1.Print();
    
    // Insertion Sort
    Sort test2 = {64, 34, 25, 12, 22, 11, 90};
    cout << "\nInsertion Sort (descending):" << endl;
    cout << "Original: ";
    test2.Print();
    test2.InsertSort(false);
    cout << "Sorted:   ";
    test2.Print();
    
    // Quick Sort
    Sort test3 = {64, 34, 25, 12, 22, 11, 90};
    cout << "\nQuick Sort (ascending):" << endl;
    cout << "Original: ";
    test3.Print();
    test3.QuickSort(true);
    cout << "Sorted:   ";
    test3.Print();
    
    // Test helper methods
    cout << "\n=== Testing Helper Methods ===" << endl;
    Sort test4 = {10, 20, 30, 40, 50};
    cout << "Array: ";
    test4.Print();
    cout << "Element count: " << test4.GetElementsCount() << endl;
    cout << "Element at index 2: " << test4.GetElementFromIndex(2) << endl;
    
    return 0;
}