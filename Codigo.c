#include <iostream>
#include <stdio.h>
#include <regex>
#include <string>

#define MAX 30

using namespace std;

int main(){

    int mat[MAX][MAX][MAX];
    regex patron("^[0-9]+$"); // solo numeros
    string entrada;

    for(int f=0; f<2; f++){
        for(int c=0; c<2; c++){
            for(int h=0; h<2; h++){

                do{
                    printf("matriz [%d][%d][%d]: ", f, c, h);
                    cin >> entrada;

                    if(!regex_match(entrada, patron)){
                        printf("Error: solo numeros\n");
                    }

                }while(!regex_match(entrada, patron));

                mat[f][c][h] = stoi(entrada);
            }
        }
    }

    printf("\nMatriz ingresada correctamente\n");

    for(int f=0; f<2; f++){
        for(int c=0; c<2; c++){
            for(int h=0; h<2; h++){
                printf("\t%d", mat[f][c][h]);
            }
        }
        printf("\n");
    }

    return 0;
}
