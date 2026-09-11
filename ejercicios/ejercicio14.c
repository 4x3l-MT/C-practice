#include<stdio.h>
#include<stdlib.h>
#include"ejercicios.h"

void ejercicio14()
{
    int coches, pdigito,amarillo=0,rosa=0,roja=0,verde=0,azul=0;
    printf("ingresa la cantidad de coches que se registrarán\n");
    scanf("%d",&coches);
    for (int i = 0; i < coches; i++)
    {
        printf("ingresa el último digito de la placa del coche %d", i+1);
        scanf("%d",&pdigito);
        switch (pdigito) {
            case 1:
                amarillo++;
                break;
            case 2:
                amarillo++;
                break;
            case 3:
                rosa++;
                break;
            case 4:
                rosa++;
                break;
            case 5:
                roja++;
                break;
            case 6:
                roja++;
                break;
            case 7:
                verde++;
                break;
            case 8:
                verde++;
                break;
            case 9:
                azul++;
                break;
            case 0:
                azul++;
                break;
            default:
                printf("ingresa una opción valida");
                i--;
        }
    }

    printf("la cantidad de calcomanias por color son: \n");
    printf("amarillas: %d\n",amarillo);
    printf("rosa: %d\n",rosa);
    printf("roja: %d\n",roja);
    printf("verde: %d\n",verde);
    printf("azul: %d\n",azul);
}