#ifndef VENTAS_H
    #define VENTAS_H
 
    #define MAX_DIAS 30
 
    // Prototipos de funciones
    void ingresarVentas(float ventas[], int numDias);
    float calcularTotal(float ventas[], int numDias);
    float calcularPromedio(float ventas[], int numDias);
    float calcularMaximo(float ventas[], int numDias);
    void mostrarResultados(float total, float promedio, float maximo);

#endif
