#include<stdio.h>
#include<stdlib.h>
#include"ejercicios.h"


void ejercicio13()
{
    int alumnos, m=0,h=0;
    printf("ingresa el numero de alumnos\n");
    scanf("%d", &alumnos);
    for(int i=0; i<alumnos; i++){
        int r;
        printf("ingresa 1 si el alumno %d es hombre, 2 si es mujer\n", i+1);
        scanf("%f", &r);
        if(r==1){
            h++;
        }else if(r==2){
            m++;
        }else {
            printf("opción incorrecta");
            i--;
        }
    }
    printf("La cantidad de hombres es: %d\n",h);
    printf("La cantidad de mujeres es: %d\n",m);

}