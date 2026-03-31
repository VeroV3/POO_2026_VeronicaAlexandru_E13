#include "Number.h"     
#include <cctype>        //for toupper
#include <cmath>         //for pow
#include <cstdio>        // classic printf

template<typename T>
T max(T a, T b) {
    return (a > b) ? a : b;
}

int Number::charToValue(char c) const {
    if (c >= '0' && c <= '9') {
        return c - '0';
    }

    else if (c >= 'a' && c <= 'f') {
        return 10 + (c - 'a');
    }

    else if (c >= 'A' && c <= 'F') {
        return 10 + (c - 'A');
    }
    
    return 0;
}

char Number::valueToChar(int v) const {
    if (v >= 0 && v <= 9) {
        return '0' + v;
    }
    else if (v >= 10 && v <= 15) {
        return 'A' + (v - 10);
    }
    return '0';
}

bool Number::isValidDigit(char c) const {
    int value = charToValue(c);

    return value < base;
}


long long Number::toDecimal() const {
    long long result = 0;      
    long long power = 1;       
    for (int i = digitCount - 1; i >= 0; i--) {
        int digitValue = charToValue(digits[i]);
        result += digitValue * power;
        power *= base;
    }
    
    return result;
}

void Number::fromDecimal(long long decimalValue, int newBase) {
    if (decimalValue == 0) {
        if (digits) {
            delete[] digits;
        }
        
       
        digitCount = 1;
        digits = new char[digitCount + 1];  // +1 pentru terminatorul null
        digits[0] = '0';
        digits[1] = '\0'; 
        base = newBase;
        return;
    }

    char tempDigits[65];
    int tempIndex = 0;           // Indexul curent în tabloul temporar
    long long temp = decimalValue;  // Copie pe care o vom modifica
    
    while (temp > 0) {
        int remainder = temp % newBase;
        tempDigits[tempIndex++] = valueToChar(remainder);
        temp /= newBase;
    }
    
    if (digits) {
        delete[] digits;
    }

    digitCount = tempIndex;
    
    digits = new char[digitCount + 1];

    for (int i = 0; i < digitCount; i++) {
        digits[i] = tempDigits[digitCount - 1 - i];
    }

    digits[digitCount] = '\0';
    base = newBase;
}
//din sir de cifre si baza
Number::Number(const char* value, int base) {
    if (base < 2 || base > 16) {
        this->base = 10;
    } else {
        this->base = base;
    }
    digitCount = strlen(value);
    
    digits = new char[digitCount + 1];
 
    for (int i = 0; i < digitCount; i++) {
        if (isValidDigit(value[i])) {
            digits[i] = toupper(value[i]);
        } else {
            digits[i] = '0';
        }
    }
    
    digits[digitCount] = '\0';
}
//din valoare, basic base 10
Number::Number(int value) {
    base = 10;

    if (value == 0) {
        digitCount = 1;
        digits = new char[2];  // 1 cifră + null
        digits[0] = '0';
        digits[1] = '\0';
    } else {
        fromDecimal(value, 10);
    }
}
//copy
Number::Number(const Number& other) {
    base = other.base;
    digitCount = other.digitCount;
    digits = new char[digitCount + 1];
    strcpy(digits, other.digits);
    
}
//muta/fura :))
Number::Number(Number&& other) noexcept {
   
    digits = other.digits;      
    base = other.base;          
    digitCount = other.digitCount;  
    other.digits = nullptr;
    
    other.digitCount = 0;
    other.base = 10;
    
}


Number::~Number() {
    delete[] digits;
}
//copy
Number& Number::operator=(const Number& other) {
    if (this != &other) {
        delete[] digits;

        base = other.base;
        digitCount = other.digitCount;

        digits = new char[digitCount + 1];
        strcpy(digits, other.digits);
    }

    return *this;
}

//move
Number& Number::operator=(Number&& other) noexcept {
    if (this != &other) {
        delete[] digits;
        
        digits = other.digits;         
        base = other.base;              
        digitCount = other.digitCount;  
        
        other.digits = nullptr;
        other.digitCount = 0;
        other.base = 10;
    }
    
    return *this;
}
//integer
Number& Number::operator=(int value) {
    delete[] digits;
    
    base = 10;
   
    if (value == 0) {
        
        digitCount = 1;
        digits = new char[2];
        digits[0] = '0';
        digits[1] = '\0';
    } else {
        fromDecimal(value, 10);
    }
    
    return *this;
}

Number& Number::operator=(const char* value) {
    delete[] digits;
    
    digitCount = strlen(value);
    digits = new char[digitCount + 1];
    
    for (int i = 0; i < digitCount; i++) {
        if (isValidDigit(value[i])) {
            digits[i] = toupper(value[i]);
        } else {
            digits[i] = '0';  //invaliddddddd
        }
    }
    
    digits[digitCount] = '\0';
    
    return *this;
}


char& Number::operator[](int index) {
    if (index < 0 || index >= digitCount) {
        static char dummy = '0';
        return dummy;
    }
    
    return digits[index];
}

const char& Number::operator[](int index) const {
    if (index < 0 || index >= digitCount) {
        static const char dummy = '0';
        return dummy;
    }
    return digits[index];
}

Number operator+(const Number& a, const Number& b) {
    
    long long decA = a.toDecimal();
    long long decB = b.toDecimal();
    
    long long result = decA + decB;
    
    int newBase = max(a.base, b.base);
    
    
    Number temp(0);  
    temp.fromDecimal(result, newBase);  
    
    return temp;
}

Number operator-(const Number& a, const Number& b) {
    long long decA = a.toDecimal();
    long long decB = b.toDecimal();
    
    long long result = (decA > decB) ? (decA - decB) : 0;
    
    int newBase = max(a.base, b.base);
   
    Number temp(0);
    temp.fromDecimal(result, newBase);
    return temp;
}

Number& Number::operator+=(const Number& other) {
    Number sum = *this + other;
    

    *this = std::move(sum);

    return *this;
}

Number& Number::operator-=(const Number& other) {
    Number diff = *this - other;
    *this = std::move(diff);
    return *this;
}
//prima c  --n
Number& Number::operator--() {
    
    if (digitCount <= 1) {
        delete[] digits;
        digitCount = 1;
        digits = new char[2];
        digits[0] = '0';
        digits[1] = '\0';
    } 

    else {
        char* newDigits = new char[digitCount];
        for (int i = 0; i < digitCount - 1; i++) {
            newDigits[i] = digits[i + 1];
        }
        
        newDigits[digitCount - 1] = '\0';
        
        delete[] digits;
        digits = newDigits;
        digitCount--;  
    }
    
    // Returnăm referința la obiectul modificat (pentru înlănțuire)
    return *this;
}

//a doua c   n--
Number Number::operator--(int) {
   
    Number temp = *this;  
    
    if (digitCount <= 1) {
        delete[] digits;
        digitCount = 1;
        digits = new char[2];
        digits[0] = '0';
        digits[1] = '\0';
    } else {
        char* newDigits = new char[digitCount];
        
        for (int i = 0; i < digitCount - 1; i++) {
            newDigits[i] = digits[i];
        }
        
        newDigits[digitCount - 1] = '\0';
        delete[] digits;
        digits = newDigits;
        digitCount--;
    }
    
    return temp;  
}

bool Number::operator>(const Number& other) const {
    return toDecimal() > other.toDecimal();
}

bool Number::operator<(const Number& other) const {
    return toDecimal() < other.toDecimal();
}


bool Number::operator>=(const Number& other) const {
    return toDecimal() >= other.toDecimal();
}

bool Number::operator<=(const Number& other) const {
    return toDecimal() <= other.toDecimal();
}

bool Number::operator==(const Number& other) const {
    return toDecimal() == other.toDecimal();
}

bool Number::operator!=(const Number& other) const {
    return toDecimal() != other.toDecimal();
}

void Number::SwitchBase(int newBase) {
    if (newBase < 2 || newBase > 16) {
        return;  // validdddd
    }
    
    long long decimalValue = toDecimal();
    fromDecimal(decimalValue, newBase);
}

void Number::Print() const {
    
    for (int i = 0; i < digitCount; i++) {
        printf("%c", digits[i]);
    }
    printf("\n");
}

int Number::GetDigitsCount() const {
    return digitCount;
}

int Number::GetBase() const {
    return base;
}