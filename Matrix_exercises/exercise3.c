
/*Desarrolle un programa en C que permita crear una
matriz de tamaño NxM para mostrar la siguiente
información:
1. Llenar la matriz con valores entre 10 y 90
2. Mostrar la suma de todos los valores de una fila que indique el usuario.
3. Mostrar la suma de todos los valores de una columna que indique el
usuario
4. Ingresar un vector de tamaño X que contenga valores entre 10 y 90 para:
1. Indicar si el vector se encuentra en la matriz en el mismo orden por fila.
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
            printf("[%d] ", mat[i][j]);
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
    int aux;//guarda el valor de i(filas)
    int encontrado=0;//sirve para romper los ciclos
    if(x<=m){
    for(i=0;i<n;i++){
        for(j=0;j<=m-x;j++){//j <= a m-n debido a que en el otro ciclo las columnas va de j+k
            int bandera=1;//si el if posterior no se cumple bandera es 0 y vuelve al for i y vuele a 1 para seguir comparando
            for(int k=0;k<x;k++){//recorre vector
                if(mat[i][j+k]!=v[k]){//j+k si j es 0 entonces recorre de 0 hasta x si j es 1 recorre de 1 a x si j es 2 recorre de 2 a x
                    bandera=0;
                    break;
                }
            }
            if(bandera==1){//si un vector esta en la matriz bandera es 1 y entra al ciclo
          aux = i;//guardamos la fila de donde se encontro el vector
          encontrado = 1;//sirve para cerrar el otro ciclo
          break;
        }
        }
        
        if(encontrado==1){
            break;

        }
    }
}else{
    printf("\nEl tamaño del vector es mayor al de las columnas");
}
    if(encontrado==1){
        printf("\nEl vector es el mismo en la fila: %d",aux+1);
    }else{
        printf("\nEl vector no se encuentra en la matriz");
    }
  int max_elementos=-1;
  int num= v[0];
  for(int k=0;k<x;k++){
    int contador=0;
    for(i=0;i<n;i++){
        for(j=0;j<m;j++){
             if(v[k]==mat[i][j]){
                contador++;
             }
        }
    }
    if(contador>max_elementos){
         max_elementos = contador;
         num = v[k];
    }
  }
  printf("\nEl numero del vector que mas se repite es el %d y se repitio %d veces",num,max_elementos);
}