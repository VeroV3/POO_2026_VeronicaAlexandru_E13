
#include "NumberList.h"  
#include <iostream>      
using namespace std;  

void NumberList::Init()
{
    // Set count to 0 meaning the list is empty
    // We don't need to clear the array because we'll
    // only access positions less than count
    count = 0;
 
}

bool NumberList::Add(int x)
{
    
    if (count >= 10)  
    {
        return false;  
    }

    numbers[count] = x;

    count++;
    
    return true;  
}


void NumberList::Sort()
{
    for (int i = 0; i < count - 1; i++)
    {
        
        for (int j = 0; j < count - 1; j++) 
        {
            
            if (numbers[j] > numbers[j + 1]) 
            {
                
                int temp = numbers[j];          
                numbers[j] = numbers[j + 1];    
                numbers[j + 1] = temp;          
            }
        }
    }
}


void NumberList::Print()
{
    
    for (int i = 0; i < count; i++)
    {
        
        cout << numbers[i] << " ";
    }
    cout << endl;
}