#include <stdio.h>
#include "ventas.h"
 
int main()
{
    float ventas[MAX_DIAS];
    int numDias;
    float total, promedio, maximo;
    
    printf("SISTEMA DE REGISTRO DE VENTAS\n");
    
    printf("Cuantos dias desea registrar (maximo %d): ", MAX_DIAS);
    scanf("%d", &numDias);
    
    if (numDias <= 0 || numDias > MAX_DIAS) {
        printf("Error: Debe ingresar entre 1 y %d dias.\n", MAX_DIAS);
        printf("\nPresiona ENTER para salir");
        getchar();
        getchar();
        return 1;
    }
    
    ingresarVentas(ventas, numDias);
    
    total = calcularTotal(ventas, numDias);
    promedio = calcularPromedio(ventas, numDias);
    maximo = calcularMaximo(ventas, numDias);
    
    mostrarResultados(total, promedio, maximo);
    printf("\nPresiona ENTER para salir");
        getchar();
        getchar();
    
    return 0;
}
 