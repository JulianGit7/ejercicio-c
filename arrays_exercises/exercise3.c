#include <stdio.h>
#include <stdlib.h>
#include <time.h>
/*Desarrolle un programa en C que permita generar un vector de tamaño N 
(ingresado por teclado y validado entre 10 y 25). El vector debe rellenarse con números aleatorios enteros
 entre 1 y 20 (un rango más pequeño para que se repitan harto).Luego, el programa debe procesar la 
 información y mostrar por pantalla:
 Visualización: El vector completo en una sola línea.
 Cálculo de Frecuencia: El programa debe contar y mostrar cuántas veces aparece el número 7 
 dentro del vector.
 Análisis de Compactación (Eliminación): El programa debe crear y mostrar un segundo vector, 
 el cual contendrá los mismos elementos del primer vector pero omitiendo (eliminando) todas las veces 
 que aparezca el número 7. El tamaño de
 este segundo vector debe ser dinámico (ajustado exactamente a la cantidad de elementos que quedaron).*/
 int main()
 {
    srand(time(NULL));
    int n,i,Counter=0;
    do{
        printf("Ingrese el tamanio del vector(10 a 25): ");
        scanf("%d",&n);
    }while(n<10||n>25);
    int v1[n];
    for(i=0;i<n;i++){
        v1[i] =  1+rand()%20;
    }
    for(i=0;i<n;i++){
        
        printf("[%d]",v1[i]);
        if(v1[i]==7){
            Counter++;
            }
    }
    int m=n-Counter;
    int v2[m],j=0;
    for(i=0;i<n;i++){
        if(v1[i]!=7){
            v2[j]=v1[i];
            j++;
        }
    }
    printf("\n");
    for(i=0;i<m;i++){
        printf("[%d]",v2[i]);
    }
    printf("\nHay %d numeros 7 en el vector 1",Counter);
 }