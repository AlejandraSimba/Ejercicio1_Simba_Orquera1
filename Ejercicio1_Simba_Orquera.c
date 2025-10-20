#include "stdio.h"
#define MAX_DIAS 5
#define MAX_HORAS 8
 
int main() 
{
    int agenda[MAX_DIAS][MAX_HORAS];
    int i, j, dia, hora, opcion;
 

    for (i = 0; i < MAX_DIAS; i++) 
    {
        for (j = 0; j < MAX_HORAS; j++) 
        {
            agenda[i][j] = 0;
        }
    }
 
    do 
    {
        printf("\nAGENDA DE JUANITO\n");
        printf("1. Agendar nuevo contrato\n");
        printf("2. Mostrar agenda\n");
        printf("3. Salir\n");
        printf("Seleccione una opcion: ");
        scanf("%d", &opcion);
 
        if (opcion == 1) 
        {
            printf("\nAGENDAR NUEVO CONTRATO\n");
            printf("Dias: 1=Lunes, 2=Martes, 3=Miercoles, 4=Jueves, 5=Viernes\n");
            do 
            {
                printf("Ingrese el dia (1-5): ");
                scanf("%d", &dia);
            } while (dia < 1 || dia > 5);
 
            printf("Franjas horarias:\n");
            printf("1) 9:00-10:00\n2) 10:00-11:00\n3) 11:00-12:00\n4) 12:00-13:00\n");
            printf("5) 13:00-14:00\n6) 14:00-15:00\n7) 15:00-16:00\n8) 16:00-17:00\n");
 
            do 
            {
                printf("Seleccione una franja (1-8): ");
                scanf("%d", &hora);
            } while (hora < 1 || hora > 8);
 
            if (agenda[dia - 1][hora - 1] == 1) 
            {
                printf("\n Ese horario ya esta ocupado.\n");
            } else 
            {
                agenda[dia - 1][hora - 1] = 1;
                printf("\n Contrato agendado correctamente.\n");
            }
        } 
        else if (opcion == 2) 
        {
            printf("\nAGENDA SEMANAL\n");
            printf("      9 10 11 12 13 14 15 16\n");
            printf("      -----------------------\n");
            for (i = 0; i < MAX_DIAS; i++) 
            {
                if (i == 0) printf("Lun | ");
                else if (i == 1) printf("Mar | ");
                else if (i == 2) printf("Mie | ");
                else if (i == 3) printf("Jue | ");
                else if (i == 4) printf("Vie | ");
 
                for (j = 0; j < MAX_HORAS; j++) 
                {
                    printf("%2d ", agenda[i][j]);
                }
                printf("\n");
            }
        } 
        else if (opcion == 3)
        {
            printf("\nSaliendo del programa\n");
        } 
        else 
        {
            printf("\nOpcion invalida. Intente nuevamente.\n");
        }
 
    } while (opcion != 3);
 
    return 0;
}
 


