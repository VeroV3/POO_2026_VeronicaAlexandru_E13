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
    
    // ===== STRING METHOD =====
    
    // Method 10: Concatenate (join) two strings
    // "const char*" means "pointer to text that won't be changed"
    // Returns a new string that we must remember to delete later!
    static char* Add(const char* str1, const char* str2);
};

#endif  // End of the header guard
// If MATH_H was defined, everything up to here is included