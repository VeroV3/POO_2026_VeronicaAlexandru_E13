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
    FILE* fisier;        
    char linie[100];     
    int suma = 0;        
    
  
    fisier = fopen("in.txt", "r");
    
    
    if (fisier == NULL) {
        printf("Nu se deschide fisierul in.txt\n");
        return 1;
    }
    
    
    while (fgets(linie, sizeof(linie), fisier) != NULL) {
        int numar_curent = my_atoi(linie);
        suma = suma + numar_curent;
    }
    
    
    fclose(fisier);
    
  
    printf("%d\n", suma);
    
    return 0;
}