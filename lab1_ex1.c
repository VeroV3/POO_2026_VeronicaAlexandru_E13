#include <stdio.h>
#include <ctype.h> // pentru functia isdigit

int my_atoi(const char* sir) {
    int numar = 0;
    int i = 0;
    
    while (sir[i] != '\0' && sir[i] != '\n') {
        if (sir[i] >= '0' && sir[i] <= '9') {
            numar = numar * 10 + (sir[i] - '0');
        }
        i++;
    }
    
    return numar;
}

int main() {
    FILE* fisier;        // pointer fisier
    char linie[100];     // buffer pentru linia citita
    int suma = 0;        // suma numerelor
    
    // Deschidem fisierul cu fopen (NU fopen_s pentru Linux)
    fisier = fopen("in.txt", "r");
    
    // Verificam daca s-a deschis corect
    if (fisier == NULL) {
        printf("Nu se deschide fisierul in.txt\n");
        return 1;
    }
    
    // Citim linie cu linie
    while (fgets(linie, sizeof(linie), fisier) != NULL) {
        int numar_curent = my_atoi(linie);
        suma = suma + numar_curent;
    }
    
    // Inchidem fisierul
    fclose(fisier);
    
    // Afisam suma
    printf("%d\n", suma);
    
    return 0;
}