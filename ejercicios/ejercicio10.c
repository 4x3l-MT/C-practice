#include<stdio.h>
#include<stdlib.h>
#include"ejercicios.h"


void ejercicio10()
{
    int animales, rangoU=0,rangoD=0,rangoT=0;
    printf("ingresa el numero de animales a estudiar\n");
    scanf("%d",&animales);
    float edad;
    for(int i=0;i<animales;i++){
        printf("ingresa la edad de animal %d\n", i+1);
        scanf("%f",&edad);
        if(edad<=1){
            rangoU++;
        }else if(edad>1 && edad<3){
            rangoD++;
        }else if(edad>=3){
            rangoT++;
        }
    }
    printf("El porcentaje de animales por rango de edad son: \n");
    printf("de 0 hasta 1 año:%g%\n",((float)rangoU/animales)*100);
    printf("de mas de 1 año hasta 3 edad:%g%\n",((float)rangoD/animales)*100);
    printf("de mas de 3 edad:%g% \n",((float)rangoT/animales)*100);

}