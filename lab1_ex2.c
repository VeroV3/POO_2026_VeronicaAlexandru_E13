#include <stdio.h>
#include <string.h>

int main(){

    char p[500];
    char* cuv[100];
    int nr_cuv = 0;
    
    printf("Introdu o propozitie=");
    scanf("%[^\n]",p);

    cuv[nr_cuv]=strtok(p," ");

    while(cuv[nr_cuv]!=NULL){
        nr_cuv++; 
        cuv[nr_cuv] = strtok(NULL, " ");
    }
     for(int i = 0; i< nr_cuv - 1; i++){
        for(int j = i + 1; j< nr_cuv; j++){
            int len_i = strlen(cuv[i]);
            int len_j = strlen(cuv[j]);

                if(len_i < len_j|| len_i == len_j && strcmp (cuv[i],cuv[j])> 0) {

                    char* temp = cuv[i];
                    cuv[i] = cuv[j];
                    cuv[j] =  temp;

                }

        }
        
     }
     for (int i = 0; i < nr_cuv; i++) {
        printf("%s\n", cuv[i]);
    }
    return 0;
}