#include<stdio.h>
#include<stdlib.h>
#include"ejercicios.h"


void ejercicio2()
{
    int n[15];
    printf("ingresa 15 números negativos separados por un espacio \n");
    for (int i=0; i<15;i++){
        scanf("%d", &n[i]);
    }
    for (int i=0; i<15;i++){
        n[i]=n[i]*(-1);
        printf("%d \n", n[i]);
    }
}