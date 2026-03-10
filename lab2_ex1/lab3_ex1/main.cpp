#include "Math.h"
#include <iostream>
using namespace std;


int main() {

    cout << "1. Integer addition methods\n";

    
  
    int result1 = Math::Add(5, 3);
    cout << "   Math::Add(5, 3) = " << result1 << "\n";
    

    int result2 = Math::Add(5, 3, 2);
    cout << "   Math::Add(5, 3, 2) = " << result2 << "\n\n";
    

    cout << "2. Double addition methods returning int\n";

    int result3 = Math::Add(5.7, 3.2);
    cout << "   Math::Add(5.7, 3.2) = " << result3;
    

    int result4 = Math::Add(5.7, 3.2, 1.1);
    cout << "   Math::Add(5.7, 3.2, 1.1) = " << result4;

    cout << "3. Integer mutliplication\n";

    

    int result5 = Math::Mul(5, 3);
    cout << "   Math::Mul(5, 3) = " << result5 << "\n";
    

    int result6 = Math::Mul(5, 3, 2);
    cout << "   Math::Mul(5, 3, 2) = " << result6 << "\n\n";
    
 
    cout << "4. double multiplications, return int:\n";


    int result7 = Math::Mul(5.5, 3.3);
    cout << "   Math::Mul(5.5, 3.3) = " << result7;
    cout << " (actual 5.5*3.3=18.15)\n";

    int result8 = Math::Mul(5.5, 3.3, 2.2);
    cout << "   Math::Mul(5.5, 3.3, 2.2) = " << result8;
    cout << " (actual 5.5*3.3*2.2=39.93)\n\n";
    

    cout << "5. Any nr of integers :\n"; //apparently also called variadic method 
    cout << "--------------------------------------------\n";

    int result9 = Math::Add(3, 10, 20, 30); //count and the counted nr.
    cout << "   Math::Add(3, 10, 20, 30) = " << result9 << "\n";
    //for 5 nr:
    int result10 = Math::Add(5, 1, 2, 3, 4, 5);
    cout << "   Math::Add(5, 1, 2, 3, 4, 5) = " << result10 << "\n";
   


 
    cout << "6. string concat method\n";

    
    // CASE 1: Normal strings
    cout << "   Case 1: Both strings valid\n";
    // Call Add(const char*, const char*)
    char* strResult = Math::Add("Hello", " World");
    
    // Check if we got a valid result (not nullptr)
    if (strResult != nullptr) {
        cout << "      Math::Add(\"Hello\", \" World\") = \"";
        cout << strResult << "\"\n";
        
        // IMPORTANT: We MUST free the memory!
        // delete[] is for arrays (which our string is)
        delete[] strResult;
    }
    
    // CASE 2: First string is nullptr
    cout << "   Case 2: First string is nullptr\n";
    strResult = Math::Add(nullptr, "World");
    if (strResult == nullptr) {
        cout << "      Math::Add(nullptr, \"World\") = nullptr (as expected)\n";
    }
    
    // CASE 3: Second string is nullptr
    cout << "   Case 3: Second string is nullptr\n";
    strResult = Math::Add("Hello", nullptr);
    if (strResult == nullptr) {
        cout << "      Math::Add(\"Hello\", nullptr) = nullptr (as expected)\n";
    }
    
    // CASE 4: Both strings are nullptr
    cout << "   Case 4: Both strings are nullptr\n";
    strResult = Math::Add(nullptr, nullptr);
    if (strResult == nullptr) {
        cout << "      Math::Add(nullptr, nullptr) = nullptr (as expected)\n";
    }
    
    // ===== END OF DEMONSTRATION =====
    cout << "\n========================================\n";
    cout << "   END OF DEMONSTRATION\n";
    cout << "========================================\n";
    
    // Return 0 means "program completed successfully"
    return 0;
}