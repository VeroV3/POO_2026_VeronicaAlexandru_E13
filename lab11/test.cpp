#include <iostream>
#include <vector>
#include <algorithm>  // pentru sortarea corectă

using namespace std;

// Cod S
template <typename T>
void bubbleSort(vector<T>& arr) {
    int n = arr.size();
    bool swapped;

    for (int i = 1; i < n - 1; i++) {
        swapped = false;
        for (int j = 0; j <= n - i - 1; j++) {
            if (arr[j] < arr[j + 1]) {
                swap(arr[j], arr[j + 1]);
            }
        }
        if (swapped)
            break;
    }
}





// Funcție pentru a compara doigata cod vectori
bool suntEgale(const vector<int>& a, const vector<int>& b) {
    if (a.size() != b.size()) return false;
    for (size_t i = 0; i < a.size(); i++) {
        if (a[i] != b[i]) return false;
    }
    return true;
}
   
//  Funcție pentru a afișa un vector
void afiseazaVector(const vector<int>& v) {
    for (int x : v) {
        cout << x << " ";
    }
    cout << endl;
}

// TESTER PRINCIPAL
int main() {
    cout << "Test sort \n\n";
    
    int testeEsuate = 0;
    
    // Test 1: Vector deja sortat crescător
    vector<int> test1 = {1, 2, 3, 4, 5};
    vector<int> original1 = test1;
    bubbleSort(test1);
    sort(original1.begin(), original1.end());
    
    cout << "Test 1 (deja sortat): ";
    if (!suntEgale(test1, original1)) {
        cout << "ESUAT\n";
        cout << "  Rezultat: ";
        afiseazaVector(test1);
        cout << "  Corect:   ";
        afiseazaVector(original1);
        testeEsuate++;
    } else {
        cout << "OK\n";
    }
    
    // Test 2: Vector sortat descrescător
    vector<int> test2 = {5, 4, 3, 2, 1};
    vector<int> original2 = test2;
    bubbleSort(test2);
    sort(original2.begin(), original2.end());
    
    cout << "Test 2 (descrescator): ";
    if (!suntEgale(test2, original2)) {
        cout << "ESUAT\n";
        cout << "  Rezultat: ";
        afiseazaVector(test2);
        cout << "  Corect:   ";
        afiseazaVector(original2);
        testeEsuate++;
    } else {
        cout << "OK\n";
    }
    
    // Test 3: Vector aleator
    vector<int> test3 = {3, 7, 1, 9, 2, 5};
    vector<int> original3 = test3;
    bubbleSort(test3);
    sort(original3.begin(), original3.end());
    
    cout << "Test 3 (aleator): ";
    if (!suntEgale(test3, original3)) {
        cout << "ESUAT\n";
        cout << "  Rezultat: ";
        afiseazaVector(test3);
        cout << "  Corect:   ";
        afiseazaVector(original3);
        testeEsuate++;
    } else {
        cout << "OK\n";
    }
    
    // Test 4: Vector cu duplicate
    vector<int> test4 = {3, 1, 3, 2, 1, 2};
    vector<int> original4 = test4;
    bubbleSort(test4);
    sort(original4.begin(), original4.end());
    
    cout << "Test 4 (duplicate): ";
    if (!suntEgale(test4, original4)) {
        cout << "ESUAT\n";
        cout << "  Rezultat: ";
        afiseazaVector(test4);
        cout << "  Corect:   ";
        afiseazaVector(original4);
        testeEsuate++;
    } else {
        cout << "OK\n";
    }
    
    // Test 5: Vector cu un element
    vector<int> test5 = {42};
    vector<int> original5 = test5;
    bubbleSort(test5);
    sort(original5.begin(), original5.end());
    
    cout << "Test 5 (un element): ";
    if (!suntEgale(test5, original5)) {
        cout << "ESUAT\n";
        testeEsuate++;
    } else {
        cout << "OK\n";
    }
    
    // Test 6: Vector gol
    vector<int> test6 = {};
    vector<int> original6 = test6;
    bubbleSort(test6);
    sort(original6.begin(), original6.end());
    
    cout << "Test 6 (gol): ";
    if (!suntEgale(test6, original6)) {
        cout << "ESUAT\n";
        testeEsuate++;
    } else {
        cout << "OK\n";
    }
    
    // Test 7: Vector cu 2 elemente
    vector<int> test7 = {2, 1};
    vector<int> original7 = test7;
    bubbleSort(test7);
    sort(original7.begin(), original7.end());
    
    cout << "Test 7 (doua elemente): ";
    if (!suntEgale(test7, original7)) {
        cout << "ESUAT\n";
        cout << "  Rezultat: ";
        afiseazaVector(test7);
        cout << "  Corect:   ";
        afiseazaVector(original7);
        testeEsuate++;
    } else {
        cout << "OK\n";
    }
    
    // Rezumat
    cout << "\n=== REZUMAT ===\n";
    cout << "Teste esuate: " << testeEsuate << " din 7\n";
    
    return 0;
}