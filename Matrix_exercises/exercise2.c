#include <stdio.h>
#include <stdlib.h>
#include <time.h>
/*Cree un programa en C que permita simular las temperaturas registradas en una cámara de refrigeración 
industrial de N X N zonas (una matriz cuadrada). 
El tamaño N debe ser ingresado por teclado y validado entre 4 y 8. 
Los valores de la matriz deben ser números reales (usa float o double) 
generados aleatoriamente entre -5.0°C y 15.0°C.Al finalizar la carga de datos, 
el programa debe mostrar por pantalla:
Reporte del Mapa: La matriz completa mostrando las temperaturas con un solo decimal 
(ejemplo: [-2.4], [10.1]).
Análisis de la Diagonal Principal: Calcular y mostrar el promedio de temperatura únicamente de las 
zonas que pertenecen a la diagonal principal de la matriz.
Alerta de Congelamiento: Indicar cuántas zonas de la matriz registraron temperaturas bajo cero (< 0.0°C) 
que estén ubicadas estrictamente por encima de la diagonal principal.*/
int main()
{
    srand(time(NULL));
    int n,i,j,CounterTemp=0,Counter=0;
    do{
        printf("Ingrese el tamanio de la matriz(4 a 8): ");
        scanf("%d",&n);
    }while(n<4 || n>8);
    float mat[n][n],suma=0,promedio=0;
    for(i=0;i<n;i++){
        for(j=0;j<n;j++){
            mat[i][j] = (-50 + rand()%210)/10.0;
        }
    }
    for(i=0;i<n;i++){
        for(j=0;j<n;j++){
            printf("[%.1f]",mat[i][j]);
            if(i==j){
                suma = suma + mat[i][j];
                Counter++;
            }
        }
        printf("\n");
    }
    promedio = suma/Counter;
    printf("\nEl promedio de la diagonal principal es: %.1f",promedio);
    for(i=0;i<n;i++){
        for(j=0;j<n;j++){
            if(j>i){
               if(mat[i][j]<=0){
                CounterTemp++;
               }
            }
        }
    }
printf("\nEn la triangular superior hay %d temperaturas menores a 0",CounterTemp);
}