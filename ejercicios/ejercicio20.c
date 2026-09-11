#include<stdio.h>
#include<stdlib.h>
#include"ejercicios.h"

void ejercicio20()
{
    int miembros = 5;
    float pesoAnterior, sumaPesadas, promedio, diferencia;
    float pesada;

    for (int i = 1; i <= miembros; i++) {
        printf("\nMiembro %d\n", i);
        printf("Ingrese el peso de la ultima reunion: ");
        scanf("%f", &pesoAnterior);

        sumaPesadas = 0;

        for (int j = 1; j <= 10; j++) {
            printf("Ingrese la pesada %d: ", j);
            scanf("%f", &pesada);
            sumaPesadas += pesada;
        }

        promedio = sumaPesadas / 10.0;
        diferencia = promedio - pesoAnterior;

        if (diferencia > 0) {
            printf("SUBIO %.2f kilos\n", diferencia);
        } else if (diferencia < 0) {
            printf("BAJO %.2f kilos\n", -diferencia);
        } else {
            printf("MANTUVO el mismo peso\n");
        }
    }
}
