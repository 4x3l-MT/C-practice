#include<stdio.h>
#include<stdlib.h>
#include"ejercicios.h"


void ejercicio3()
{
    int a;
    printf("ingresa la cantidad de calificaciones a registrar \n");
    scanf("%d",&a);
    float c[a], menor=999, media=0;
    printf("ingresa las calificaciones separadas por un espacio \n");
    for(int i=0; i<a;i++){
        scanf("%f", &c[i]);
        media+=c[i];
        if(c[i]<menor){
            menor=c[i];
        }
    }
    
    printf("la media es: %f \n", media/a);
    printf("la calificacion menor es: %f \n", menor);
}