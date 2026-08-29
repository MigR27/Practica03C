// Practica03C.cpp : Este archivo contiene la función "main". La ejecución del programa comienza y termina ahí.
//

#include <iostream>
using namespace std;
const int numero_filas = 3;
const int numero_columnas = 3;

void imprimir_matriz(int matriz_local_imp[numero_filas][numero_columnas]) {
    printf("Los valores de la matriz son: \n");
    for (int i = 0; i < numero_filas; i++) {
        for (int j = 0; j < numero_columnas; j++) {
            //printf("Ingrese el valor de la posicion [%d][%d] :\n", i + 1, j +1);
            cout << matriz_local_imp[i][j] << " ";
        }
        cout << endl;
    }
}

void ingresar_valores_matriz(int matriz_local[numero_filas][numero_columnas]) {
    for (int i = 0; i < numero_filas; i++) {
        for (int j = 0; j < numero_columnas; j++) {
            printf("Ingrese el valor de la posicion [%d][%d]:\n", i + 1, j + 1);
            cin >> matriz_local[i][j];
        }
    }
}

int main()
{
    cout << "Actividad 03 – Arreglo Bidimensional (Matriz NxM) \n";
    int arreglo_matriz[numero_filas][numero_columnas];
    ingresar_valores_matriz(arreglo_matriz);
    imprimir_matriz(arreglo_matriz);
}