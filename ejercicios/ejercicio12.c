#include<stdio.h>
#include<stdlib.h>
#include"ejercicios.h"


void ejercicio12()
{
    int obreros;
    printf("ingresa el numero de obreros\n");
    scanf("%d", &obreros);
    float salario[obreros],horas;
    for(int i=0; i<obreros; i++){
        printf("ingresa las horas trabajadas del obrero %d\n", i+1);
        scanf("%f", &horas);
        if(horas<=40){
            salario[i]=horas*20;
        }else{
            salario[i]=40*20+(horas-40)*25;
        }
    }
    printf("El pago a cada obrero es: \n");
    for(int i=0; i<obreros; i++){
        printf("Obrero %d: $%g\n", i+1, salario[i]);
    }
}