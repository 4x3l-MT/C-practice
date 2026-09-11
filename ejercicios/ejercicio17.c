#include<stdio.h>
#include<stdlib.h>
#include"ejercicios.h"

void ejercicio17()
{
    int n,menor=999999;
    printf("ingrese la cantidad de numeros a ingresar:\n");
    scanf("%d",&n);
    int an[n];
    for(int i=0;i<n;i++){
        
        printf("ingrese el numero %d: ",i+1);
        scanf("%d",&an[i]);
        if(an[i]<menor){
            menor=an[i];
        }
    }
    printf("el numero menor es: %d",menor);
    
}