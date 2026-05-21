#include <iostream>
#include <exception>
using namespace std;

// PASUL 2: Creăm excepțiile noastre (alertele)
// Toate moștenesc din 'exception' ca în exemplul dat

class IndexOutOfBounds : public exception
{
public:
    virtual const char* what() const throw()
    {
        return "Eroare: Indexul este în afara domeniului!";
    }
};

class CapacityExceeded : public exception
{
public:
    virtual const char* what() const throw()
    {
        return "Eroare: S-a depășit capacitatea array-ului!";
    }
};

class EmptyArray : public exception
{
public:
    virtual const char* what() const throw()
    {
        return "Eroare: Array-ul este gol!";
    }
};

// Pentru început, facem un test rapid
int main()
{
    cout << "=== TEST EXCEPTII ===" << endl;
    
    try
    {
        // Aruncăm o excepție de test
        throw IndexOutOfBounds();
    }
    catch (exception& e)
    {
        cout << "Am prins exceptia: " << e.what() << endl;
    }
    
    return 0;
}