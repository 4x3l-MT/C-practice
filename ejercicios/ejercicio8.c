#include<stdio.h>
#include<stdlib.h>
#include"ejercicios.h"


void ejercicio8()
{
    /*no sé como se mide la contaminacion de un coche y 
    honestamente no quise investigar asi que se asume 
    que se mide con números reales*/
    int automoviles;
    printf("ingresa la cantidad de automoviles para la muestra\n");
    scanf("%d",&automoviles);
    float puntosC[automoviles], menos=999, mas=0, promedio=0;
    for(int i=0;i<automoviles;i++){
        printf("ingresa la cantidad de puntos contaminantes del coche %d\n", i+1);
        scanf("%f",&puntosC[i]);
        promedio+=puntosC[i];
        if(puntosC[i]<menos){
            menos=puntosC[i];
        }
        if(puntosC[i]>mas){
            mas=puntosC[i];
        }
    }
    printf("el promedio de puntos contaminantes de la muestra de %d coches es: %g\n",automoviles,promedio/automoviles);
    printf("el puntaje mas bajo fue: %g\n",mas);
    printf("el puntaje mas bajo fue: %g",menos);
}