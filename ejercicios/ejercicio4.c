#include<stdio.h>
#include<stdlib.h>
#include"ejercicios.h"

void ejercicio4()
{
    float n;
    printf("ingresé el numero a multiplicar \n");
    scanf("%f", &n);
    for(int i=0; i<=15;i++){
        printf("%g * %d = %g \n", n,i,i*n);
    }
}