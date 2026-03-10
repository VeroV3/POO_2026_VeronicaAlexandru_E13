#ifndef MATH_H           
#define MATH_H           

class Math
{
public:  
   
    static int Add(int a, int b); //add 2 integers

    static int Add(int a, int b, int c); //add 3 integers

    static int Add(double a, double b);// 2 doubles added, returns int
    

    static int Add(double a, double b, double c); //3 doubles, returns int

    static int Mul(int a, int b);

    static int Mul(int a, int b, int c);
    
    static int Mul(double a, double b);// 2 doubles, return int

    static int Mul(double a, double b, double c);// 3 doubles, int
    
    static int Add(int count, ...);
   
    static char* Add(const char* str1, const char* str2);
};

#endif 