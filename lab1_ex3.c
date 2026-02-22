#include <iostream>
using namespace std;

bool isPrime(int n)
{
    for (int tr = 2; tr < n / 2; tr++) // nu pot fi div mai mari ca n/2
        if ((n % tr ) == 0) // nse imparte exact la tr
            return false; //nr nu e prim
    return true;
}
int main()
{
    int n;
    std::cout << "Enter a number:";
    std::cin >> n; //citim n
    if (isPrime(n))
        std::cout << n << " is prime !";
    else 
        std::cout << n << " is NOT prime !";
    return 0;
}