#include<stdio.h>
#include<stdlib.h>
#include"ejercicios.h"
void ejercicio16(){ 
    int totalAlumnos, sexo, edad;
    int hombres = 0, mujeres = 0;
    int sumaHombres = 0, sumaMujeres = 0, sumaTotal = 0;
    float promedioHombres, promedioMujeres, promedioTotal;

    printf("Calcular el promedio de edades de hombres, mujeres y de todo un grupo de alumnos\n");
    printf("Ingrese la cantidad total de alumnos: ");
    scanf("%d", &totalAlumnos);

    for (int i = 1; i <= totalAlumnos; i++) {
        printf("\nAlumno %d\n", i);
        printf("Ingrese el sexo (1 = hombre, 2 = mujer): ");
        scanf("%d", &sexo);
        printf("Ingrese la edad: ");
        scanf("%d", &edad);

        sumaTotal += edad;

        if (sexo == 1) {
            hombres++;
            sumaHombres += edad;
        } else if (sexo == 2) {
            mujeres++;
            sumaMujeres += edad;
        } else {
            printf("Sexo no valido. Intente nuevamente.\n");
            i--;
        }
    }

    promedioHombres = (hombres > 0) ? (float)sumaHombres / hombres : 0;
    promedioMujeres = (mujeres > 0) ? (float)sumaMujeres / mujeres : 0;
    promedioTotal = (totalAlumnos > 0) ? (float)sumaTotal / totalAlumnos : 0;

    printf("\nPromedio de edades:\n");
    printf("Hombres: %.2f\n", promedioHombres);
    printf("Mujeres: %.2f\n", promedioMujeres);
    printf("Grupo completo: %.2f\n", promedioTotal);
}