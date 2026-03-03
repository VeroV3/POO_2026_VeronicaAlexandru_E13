#include "NumberList.h"  // Include our class
#include <iostream>      // For input/output
using namespace std;

int main()
{

    NumberList list;
    // test Init() method
    cout << " INIT";
    list.Init();
    cout << "DONE" << endl;
    cout << endl;
    
//add method
    cout << "ADD" << endl;
    
   
    cout << "   Adding 5: ";
    if (list.Add(5))
        cout << "SUCCESS" << endl;
    else
        cout << "FAILED (list full)" << endl;




    cout << "   Adding 2: ";
    if (list.Add(2)) cout << "SUCCESS" << endl;
    else cout << "FAILED" << endl;
    
    cout << "   Adding 8: ";
    if (list.Add(8)) cout << "SUCCESS" << endl;
    else cout << "FAILED" << endl;
    
    cout << "   Adding 1: ";
    if (list.Add(1)) cout << "SUCCESS" << endl;
    else cout << "FAILED" << endl;
    
    cout << "   Adding 9: ";
    if (list.Add(9)) cout << "SUCCESS" << endl;
    else cout << "FAILED" << endl;
    
    cout << endl;
    
  //print() method
    cout << "PRINT" << endl;
    list.Print();
    cout << endl;
    
//sort() method
    cout << "SORT";
    list.Sort();
    cout << "DONE" << endl;
    cout << endl;
    
//print method (sorted)
    cout << "SORTED PRINT";
    list.Print();
    cout << endl;
    
// adding util the list is full
    cout << "ADDING UNTIL FULL" << endl;
    
    // We already have 5 numbers, trying to add 6 more
    for (int i = 0; i < 6; i++)
    {
        int num = i + 100;  // Numbers: 100, 101, 102, 103, 104, 105
        cout << "   Adding " << num << ": ";
        if (list.Add(num))
            cout << "SUCCESS" << endl;
        else
            cout << "FAILED, the array is full!" << endl;
    }
    
    cout << endl;
 
    cout << "PRINT THE FINAL LIST" << endl;
    cout << "List: ";
    list.Print();
    cout << endl;
    
    return 0;
}