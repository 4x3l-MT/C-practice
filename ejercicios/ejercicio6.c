#include<stdio.h>
#include<stdlib.h>
#include"ejercicios.h"


void ejercicio6()
{
    int muestra;
    printf("ingresa el tamaño de la muestra \n");
    scanf("%d", &muestra);
    int edad[muestra], cN=0, cJ=0, cA=0,cAM=0;
    float peso[muestra], promedioN=0, promedioJ=0,promedioA=0,promedioAM=0;
    for(int i=0;i<muestra;i++){
        printf("intgresa la edad y el peso de la persona %d separado por un espacio", i+1);
        scanf("%d %f", &edad[i], &peso[i]);
        if(edad[i]>=0 && edad[i]<=12){
            promedioN+=peso[i];
            cN++;
        }else if(edad[i]>12 && edad[i]<=29){
            promedioJ+=peso[i];
            cJ++;
        }else if(edad[i]>29 && edad[i]<=59){
            promedioA+=peso[i];
            cA++;
        }else if(edad[i]>59){
            promedioAM+=peso[i];
            cAM++;
        }
    }
    printf("el promedio de peso por categorías son: \n");
    printf("Niños: %g \n",promedioN/cN);
    printf("Jovenes: %g \n",promedioJ/cJ);
    printf("Adultos: %g \n",promedioA/cA);
    printf("Adultos mayores: %g \n",promedioAM/cAM);
}