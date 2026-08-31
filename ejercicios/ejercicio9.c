#include<stdio.h>
#include<stdlib.h>
#include"ejercicios.h"


void ejercicio9()
{
    /*
    Que en ninguna de las pruebas haga un tiempo mayor a 16 minutos. - tiempo < 16 = apto
    Que al menos en una de las pruebas realice un tiempo mayor a 16 minutos. - tiempo > 16 = apto
    Que su promedio de tiempos sea menor o igual a 15 minutos. - ya no es relevante pues siempre se va a cumplir alguna de las anteriores por lo que 
    tiempo == 16 =no apto
    */
    int intentos;
    char *apto="apto";
    
    printf("ingresa el numero de veces que se recorrió la ruta \n");
    scanf("%d",&intentos);
    float tiempo[intentos];
    for(int i=0;i<intentos;i++){
        printf("ingresa el tiempo del recorrido %d en minutos\n por ejemplo si el tiempo es 1 minuto 30 segundos ingresa 1.5\n",i+1);
        scanf("%f",&tiempo[i]);
        if(tiempo[i]==16){
            apto="no apto";
        }
    }
    printf("%s",apto);
}