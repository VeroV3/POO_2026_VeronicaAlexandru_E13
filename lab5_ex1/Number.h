
#ifndef NUMBER_H
#define NUMBER_H
#include <iostream>  
#include <cstring> 
#include <algorithm>

class Number
{
    
    private:
        char* digits;
        int base;
        int digitCount;
        int charToValue(char c) const;
        char valueToChar(int v) const;
        long long toDecimal() const;
        void fromDecimal(long long decimalValue, int newBase);
        bool isValidDigit(char c) const;
    
    public:
        explicit Number(const char* value, int base);
        Number(int value = 0);
        Number(const Number& other);
        Number(Number&& other) noexcept;
        ~Number();
        Number& operator=(const Number& other);
        Number& operator=(Number&& other) noexcept;
        Number& operator=(int value);
        Number& operator=(const char* value);
        char& operator[](int index);
        const char& operator[](int index) const;
        friend Number operator+(const Number& a, const Number& b);
        friend Number operator-(const Number& a, const Number& b);

        Number& operator+=(const Number& other);
        Number& operator-=(const Number& other);

        Number& operator--();    // Prefix (--n)
        Number operator--(int);  // Postfix (n--)

        bool operator>(const Number& other) const;
        bool operator<(const Number& other) const;
        bool operator>=(const Number& other) const;
        bool operator<=(const Number& other) const;
        bool operator==(const Number& other) const;
        bool operator!=(const Number& other) const;
        void SwitchBase(int newBase);
        void Print() const;
        int GetDigitsCount() const;
        int GetBase() const;
};

#endif