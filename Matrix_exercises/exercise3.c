
/*Desarrolle un programa en C que permita crear una
matriz de tamaño NxM para mostrar la siguiente
información:
1. Llenar la matriz con valores entre 10 y 90
2. Mostrar la suma de todos los valores de una fila que indique el usuario.
3. Mostrar la suma de todos los valores de una columna que indique el
usuario
4. Ingresar un vector de tamaño X que contenga valores entre 10 y 90 para:
1. Indicar si el vector se encuentra en la matriz en el mismo orden por fila
2. Indicar cual es el elemento del vector que más se repite dentro de la matriz*/
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main()
{
    srand(time(NULL));
    int i, j, n, m, SumRow = 0, ColumnSum = 0, Row, Column;
    
    do {
        printf("Ingrese la fila y columna de la matriz: ");
        scanf("%d %d", &n, &m);
    } while (n < 1 || m < 1);
    
    int mat[n][m];
    
    // 1. Llenar la matriz
    for (i = 0; i < n; i++) {
        for (j = 0; j < m; j++) {
            mat[i][j] = 10 + rand() % 81;
        }
    }
    
    // Mostrar la matriz
    printf("\n--- Matriz ---\n");
    for (i = 0; i < n; i++) {
        for (j = 0; j < m; j++) {
            printf("[%2d] ", mat[i][j]);
        }
        printf("\n");
    } 
    printf("--------------\n\n");
    
    // 2. Suma de una fila
    do {
        printf("Ingrese la fila para saber su suma (1 a %d): ", n);
        scanf("%d", &Row);
    } while (Row < 1 || Row > n);
    
    for (j = 0; j < m; j++) {
        SumRow = SumRow + mat[Row - 1][j];
    }
    
    // 3. Suma de una columna
    do {
        printf("Ingrese la columna para saber su suma (1 a %d): ", m); // Corrección de límite 'm'
        scanf("%d", &Column);
    } while (Column < 1 || Column > m);
    
    for (i = 0; i < n; i++) {
        ColumnSum = ColumnSum + mat[i][Column - 1];
    }
    
    printf("\nLa suma de la fila %d es: %d", Row, SumRow);
    printf("\nLa suma de la columna %d es: %d\n", Column, ColumnSum);
    
    // 4. Ingresar un vector de tamaño X
    int x;
    do {
        printf("\nIngrese el tamanio del vector: ");
        scanf("%d", &x);
    } while (x < 1);
    
    int v[x];
    printf("Vector generado: ");
    for (i = 0; i < x; i++) {
        v[i] = 10 + rand() % 81;
        printf("[%d] ", v[i]);
    }
    printf("\n");
    
    // 4.1 Indicar si el vector se encuentra en la matriz en el mismo orden por fila
    int encontrado = 0;
    int fila_encontrada = -1;// se inicia en un numero no valido para las columnas como empiezan del 0 entonces es -1
    
    if (x <= m) {
        for (i = 0; i < n; i++) {
            for (j = 0; j <= m - x; j++) {// j<=m-x porq
                int coinciden = 1;
                for (int k = 0; k < x; k++) {// se crea k para recorrer el vector,i filas, j columnas, k vector
                    if (mat[i][j + k] != v[k]) {//esta parte lee desde j=0 hasta <x si no coinciden j aumenta 1 y empieza a recorrer vector de la posicion1 de la matriz
                        coinciden = 0;// si es 0 entonces no coincidieron y usa el break para terminar el ciclo u volver al for de j++
                        break;
                    }
                }
                if (coinciden == 1) {//si se encontro coincidencia encontrado vuelve 1 para terminar el ciclo for y salir
                    encontrado = 1;
                    fila_encontrada = i + 1;//esta toma el valor de la fila de la matriz donde se encontro el mismo vector
                    break;
                }
            }
            if (encontrado) break;
        }
    }
    
    if (encontrado == 1) {
        printf("\n4.1 El vector se encuentra en la matriz en el mismo orden en la fila %d", fila_encontrada);
    } else {
        printf("\n4.1 El vector no se encuentra en la matriz en el mismo orden por fila");
    }
    
    // 4.2 Indicar cual es el elemento del vector que más se repite dentro de la matriz
    int max_repeticiones = -1;
    int elemento_mas_repetido = v[0];
    
    for (i = 0; i < x; i++) {
        int contador_actual = 0;//cuenta cuantas veces hay un numero del vector en la matriz, luego de cada i++ vuelve a 0 para contar otro valor del vector en la matriz
        for (int r = 0; r < n; r++) {//r filas, c columnas
            for (int c = 0; c < m; c++) {
                if (mat[r][c] == v[i]) {
                    contador_actual++;
                }
            }
        }
        if (contador_actual > max_repeticiones) {
            max_repeticiones = contador_actual;
            elemento_mas_repetido = v[i];
        }
    }
    
    printf("\n4.2 El valor del vector que mas se repite en la matriz es el %d (%d veces)\n", elemento_mas_repetido, max_repeticiones);
    
    return 0;
}