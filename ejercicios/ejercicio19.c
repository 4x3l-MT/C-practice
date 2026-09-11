#include<stdio.h>
#include<stdlib.h>
#include"ejercicios.h"

void ejercicio19()
{
    int clientes, articulos;
    float precio, subtotal, totalDia = 0.0;

    printf("Ingrese la cantidad de clientes atendidos: ");
    scanf("%d", &clientes);

    for (int i = 1; i <= clientes; i++) {
        subtotal = 0.0;
        printf("\nCliente %d\n", i);
        printf("Ingrese la cantidad de articulos comprados: ");
        scanf("%d", &articulos);

        for (int j = 1; j <= articulos; j++) {
            printf("Ingrese el precio del articulo %d: ", j);
            scanf("%f", &precio);
            subtotal += precio;
        }

        printf("El cliente %d debe pagar: %.2f\n", i, subtotal);
        totalDia += subtotal;
    }

    printf("\nEl monto total cobrado en el dia fue: %.2f\n", totalDia);
}
