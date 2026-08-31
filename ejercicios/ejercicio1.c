#include<stdio.h>
#include<stdlib.h>
#include"ejercicios.h"

void ejercicio1()
{
    int c[20], p=0, n=0, y=0;
    printf("ingresa 20 números separados por un espacio \n");
    for(int i=0; i<20; i++){
        
        scanf("%d",&c[i]);
        if(c[i]>0){
            p++;
        }else if(c[i]<0){
            n++;
        }else{   
            y++;
        }
    }
    printf("%d son numeros positivos \n %d son números negativos \n%d son numeros neutros", p, n, y);
}