
#include "Math.h"

#include <cstdarg>  
#include <cstring>  


int Math::Add(int a, int b) {

    return a + b;
}
int Math::Add(int a, int b, int c) {

    return a + b + c;
}


int Math::Add(double a, double b) {

    double result = a + b;
    return static_cast<int>(result);
}


int Math::Add(double a, double b, double c) {
    return static_cast<int>(a + b + c);
}


int Math::Mul(int a, int b) {
    return a * b;
}

int Math::Mul(int a, int b, int c) {
    return a * b * c;
}


int Math::Mul(double a, double b) {
    return static_cast<int>(a * b);
}

int Math::Mul(double a, double b, double c) {
    return static_cast<int>(a * b * c);
}


int Math::Add(int count, ...) {  
    int sum = 0; 
    va_list args;
    va_start(args, count);
  
    for (int i = 0; i < count; i++) {
 
        int nextNumber = va_arg(args, int);
        sum += nextNumber;
    }
    va_end(args);
    
    return sum; 
}


char* Math::Add(const char* str1, const char* str2) {

    if (str1 == nullptr || str2 == nullptr) {
        return nullptr; //checkin'
    }
    
   
    int len1 = strlen(str1); 
    int len2 = strlen(str2); 
 
    int totalLength = len1 + len2 + 1;
 
    char* result = new char[totalLength]; 
    strcpy(result, str1);
    
    strcat(result, str2);

    return result;
}

