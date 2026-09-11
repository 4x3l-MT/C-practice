#include<stdio.h>
#include<stdlib.h>
#include"ejercicios.h"


void ejercicio11()
{
    int vendedores;
    printf("ingresa el numero de vendedores\n");
    scanf("%d", &vendedores);
    float salarios[vendedores];
    for(int i=0; i<vendedores; i++){
        printf("ingresa el salario del vendedor %d\n", i+1);
        scanf("%f", &salarios[i]);
    }
    printf("El pago a cada vendedor es: \n");
    for(int i=0; i<vendedores; i++){
        printf("Vendedor %d: $%g\n", i+1, salarios[i] + (salarios[i] * 0.3));
    }
}