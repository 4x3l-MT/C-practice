#include <stdio.h>
#include <stdlib.h>
#include "ejercicios/ejercicios.h"

void pausar_y_limpiar() {
    printf("\nPresiona Enter para volver al menu...");
    while (getchar() != '\n'); 
    getchar();                 
    system("cls");            
}

int main()
{
    int opcion = 0;

    do {
        printf("1. ejercicio 1\n");
        printf("2. ejercicio 2\n");
        printf("3. ejercicio 3\n");
        printf("4. ejercicio 4\n");
        printf("5. ejercicio 5\n");
        printf("6. ejercicio 6\n");
        printf("7. ejercicio 7\n");
        printf("8. ejercicio 8\n");
        printf("9. ejercicio 9\n");
        printf("10. ejercicio 10\n");
        printf("11. ejercicio 11\n");
        printf("12. ejercicio 12\n");
        printf("13. ejercicio 13\n");
        printf("14. ejercicio 14\n");
        printf("15. ejercicio 15\n");
        printf("16. ejercicio 16\n");
        printf("17. ejercicio 17\n");
        printf("18. ejercicio 18\n");
        printf("19. ejercicio 19\n");
        printf("20. ejercicio 20\n");
        printf("58. Salir\n");
        printf("Selecciona una opcion: ");
        if (scanf("%d", &opcion) != 1) {
            while (getchar() != '\n'); 
            continue;
        }

        printf("\n");

        switch (opcion) {
            case 1:
                ejercicio1();
                pausar_y_limpiar();
                break;
            case 2:
                ejercicio2();
                pausar_y_limpiar();
                break;
            case 3:
                ejercicio3();
                pausar_y_limpiar();
                break;
            case 4:
                ejercicio4();
                pausar_y_limpiar();
                break;
            case 5:
                ejercicio5();
                pausar_y_limpiar();
                break;
            case 6:
                ejercicio6();
                pausar_y_limpiar();
                break;
            case 7:
                ejercicio7();
                pausar_y_limpiar();
                break;
            case 8:
                ejercicio8();
                pausar_y_limpiar();
                break;
            case 9:
                ejercicio9();
                pausar_y_limpiar();
                break;
            case 10:
                ejercicio10();
                pausar_y_limpiar();
                break;
            case 11:
                ejercicio11();
                pausar_y_limpiar();
                break;
            case 12:
                ejercicio12();
                pausar_y_limpiar();
                break;
            case 13:
                ejercicio12();
                pausar_y_limpiar();
                break;
            case 14:
                ejercicio12();
                pausar_y_limpiar();
                break;
            case 15:
                ejercicio15();
                pausar_y_limpiar();
                break;
            case 16:
                ejercicio16();
                pausar_y_limpiar();
                break;
            case 17:
                ejercicio17();
                pausar_y_limpiar();
                break;
            case 18:
                ejercicio18();
                pausar_y_limpiar();
                break;
            case 19:
                ejercicio19();
                pausar_y_limpiar();
                break;
            case 20:
                ejercicio20();
                pausar_y_limpiar();
                break;
            case 58:
                printf("Saliendo del programa...\n");
                pausar_y_limpiar();
                break;
            default:
                printf("Opcion invalida. Intenta nuevamente.\n");
                pausar_y_limpiar();
        }
    } while (opcion != 58);

    return 0;
}