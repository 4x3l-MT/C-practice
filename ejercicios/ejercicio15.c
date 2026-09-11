#include<stdio.h>
#include<stdlib.h>
#include"ejercicios.h"

void ejercicio15()
{
    float cfinal;
    printf("ingrese la cantidad a invertir:\n");
    scanf("%f",&cfinal);

    for(int i=0;i<12;i++){
        cfinal+=cfinal*0.2; 
    }

    printf("La cantidad final será: %f",cfinal);
}