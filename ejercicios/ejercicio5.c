#include<stdio.h>
#include<stdlib.h>
#include"ejercicios.h"


void ejercicio5()
{
    int h,m,s;
    for(h=0;h<24;h++){
        for(m=0;m<60;m++){
            for(s=0;s<60;s++){
                printf("%d:%d:%d\n", h, m, s);
            }
        }
    }
}