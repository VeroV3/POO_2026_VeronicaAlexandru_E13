#include "Sort.h"
#include <iostream>
#include <cstdarg>
#include <cstring>
#include <cstdlib>
#include <ctime>
using namespace std;


Sort::Sort(int nrElements, int min, int max) {    
    count = nrElements;
        arr = new int[count];    

    srand(time(nullptr));
  
    for(int i = 0; i < count; i++) {
        //Formula pentru număr aleator între min și max: min + (număr_aleator) % (max - min + 1)
        arr[i] = min + rand() % (max - min + 1);
    }
}

//lista de initializare
Sort::Sort(std::initializer_list<int> list) {
    
    count = list.size();
    arr = new int[count];
    int i = 0;
    for(int value : list) {
        
        arr[i++] = value;
    }
}

// Din vector existent
Sort::Sort(int* vector, int nrElements) {
    
    count = nrElements;
    arr = new int[count];
    
    for(int i = 0; i < count; i++) {
        arr[i] = vector[i];
    }
}

//Parametri variadici
Sort::Sort(int count, ...) {
    
    this->count = count;
    arr = new int[count];
    va_list args;
    va_start(args, count);
    
    for(int i = 0; i < count; i++) {
        arr[i] = va_arg(args, int);
    }
    
    va_end(args);
}

//Din string
Sort::Sort(const char* str) {
    count = 1;
    
    for(int i = 0; str[i] != '\0'; i++) {        
        if(str[i] == ',') {
            count++;
        }
    }
    

    arr = new int[count];
    char* token;    
    char* copy = strdup(str);    
    int i = 0;
    token = strtok(copy, ",");
    
    while(token != nullptr) {
        
        arr[i++] = atoi(token);
        
        token = strtok(nullptr, ",");
    }
    
    free(copy);
}
//Destructorul
Sort::~Sort() {
    
    delete[] arr;

}

//Bubble sort
void Sort::BubbleSort(bool ascendent) {

    
    for(int i = 0; i < count - 1; i++) {        
        for(int j = 0; j < count - i - 1; j++) {
            
            if(ascendent) {
                if(arr[j] > arr[j + 1]) {
                    swap(arr[j], arr[j + 1]);
                }
            } else {
                // Dacă vrem sortare descrescătoare
                if(arr[j] < arr[j + 1]) {
                    swap(arr[j], arr[j + 1]);
                }
            }
        }
    }
}

// ===== INSERTION SORT =====
void Sort::InsertSort(bool ascendent) {
    for(int i = 1; i < count; i++) {
        int key = arr[i];
        int j = i - 1;
        if(ascendent) {
            while(j >= 0 && arr[j] > key) {
                arr[j + 1] = arr[j];
                j--;
            }
        } else {
            while(j >= 0 && arr[j] < key) {
                arr[j + 1] = arr[j];
                j--;
            }
        }
        
        arr[j + 1] = key;
    }
}

//Quick sort
int Sort::partition(int low, int high, bool ascendent) {
    
    int pivot = arr[high];
    
    int i = low - 1;

    
    for(int j = low; j < high; j++) {
        
        if(ascendent) {
            if(arr[j] <= pivot) {
                i++;
                swap(arr[i], arr[j]);
            }
        } else {
            if(arr[j] >= pivot) {
                i++;
                swap(arr[i], arr[j]);
            }
        }
    }
    
    swap(arr[i + 1], arr[high]);
    
    return i + 1;
}

//Quicksort helper
void Sort::quickSortHelper(int low, int high, bool ascendent) {
    
    if(low < high) {
        int pi = partition(low, high, ascendent); //poz of piv
        
        quickSortHelper(low, pi - 1, ascendent);
        
        quickSortHelper(pi + 1, high, ascendent);
    }
}

//quicksort public
void Sort::QuickSort(bool ascendent) {
    quickSortHelper(0, count - 1, ascendent);
}

//print
void Sort::Print() {
 
    cout << "[ ";    
    for(int i = 0; i < count; i++) {
        cout << arr[i];

        if(i < count - 1) {
            cout << ", ";
        }
    }
    
    cout << " ]" << endl;
}

//get elements count
int Sort::GetElementsCount() {
    return count;
}

//get elements from index
int Sort::GetElementFromIndex(int index) {
    if(index >= 0 && index < count) {
        return arr[index];
    }
    
    return -1;
}