#include<stdio.h>
#include<stdlib.h>
#include"ejercicios.h"


void ejercicio7()
{
    float precio, naranjas;
    int clientes;
    printf("ingresa los clientes a atender \n");
    scanf("%d",&clientes);    
    printf("ingresa el precio por kilo de las naranjas \n");
    scanf("%f",&precio);
    for(int i=0;i<clientes;i++){
        printf("ingresa la cantidad de naranjas en kilos del cliente %d\n", i+1);
        scanf("%f",&naranjas);
        if(naranjas>10){
        }else{
            printf("el total a pagar es del cliente %d: %g \n",i+1,(naranjas*precio)*0.85);
        }
            printf("el total a pagar es del cliente %d: %g \n",i+1,naranjas*precio);
    }
    

    
}