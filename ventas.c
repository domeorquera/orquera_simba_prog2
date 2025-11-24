#include <stdio.h>
#include "ventas.h"

void ingresarVentas(float ventas[], int numDias)
{
    printf("\n= INGRESO DE VENTAS =\n");
    for (int i = 0; i < numDias; i++) {
        printf("Ingrese venta del dia %d: $", i + 1);
        scanf("%f", &ventas[i]);
        
        while (ventas[i] < 0) {
            printf("Error: El monto no puede ser negativo. Intente nuevamente: $");
            scanf("%f", &ventas[i]);
        }
    }
}

float calcularTotal(float ventas[], int numDias)
{
    float total = 0.0;
    for (int i = 0; i < numDias; i++) {
        total += ventas[i];
    }
    return total;
}

float calcularPromedio(float ventas[], int numDias)
{
    if (numDias == 0) return 0.0;
    return calcularTotal(ventas, numDias) / numDias;
}

float calcularMaximo(float ventas[], int numDias)
{
    if (numDias == 0) return 0.0;
    
    float maximo = ventas[0];
    for (int i = 1; i < numDias; i++) {
        if (ventas[i] > maximo) {
            maximo = ventas[i];
        }
    }
    return maximo;
}
void mostrarResultados(float total, float promedio, float maximo)
{
    printf("\n");
    printf("RESULTADOS DE VENTAS\n");
    printf("Total de ventas:      $%-10.2f \n", total);
    printf("Promedio de ventas:   $%-10.2f \n", promedio);
    printf("Venta maxima:         $%-10.2f \n", maximo);
}
