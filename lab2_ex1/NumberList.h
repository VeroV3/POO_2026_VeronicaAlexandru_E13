#ifndef NUMBERLIST_H
#define NUMBERLIST_H
class NumberList
{
private: 
    int numbers[10];  
    int count;      //count 0-10

public:  
    void Init();          //sets count 0
    bool Add(int x);      // add x to list, false if full
    void Sort();          // ascending sort
    void Print();         // prints the numbers
};

#endif