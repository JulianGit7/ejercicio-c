#include <stdio.h>
#include <stdlib.h>
#include <time.h>
/*Cree un programa que permita ingresar N valores enteros a un vector y
luego muestre la siguiente información:
a) Mostrar toda la información del vector
b) Mostrar el valor mayor y menor de vector
c) Ordenar el vector de menor a mayor*/
int main()
{
    srand(time(NULL));
    int i,n,aux,j;
    do{
        printf("Ingrese el tamanio del vector: ");
        scanf("%d",&n);
    }while(n<1);
    int v[n];
    for(i=0;i<n;i++){
        v[i] = rand()%11;
    }
    int May=v[0],Men=v[0];//siempre suponemos que el primer valor del vector es el menor o el mayor
    for(i=0;i<n;i++){
       printf("[%d]",v[i]);
       if(v[i]>May){// si v en la posicion i es mayor a May entra al if
        May = v[i];
       }
       if(v[i]<Men){// si v en la posicion i es menor que Men entra al if
        Men = v[i];
       }
       }
    for(i=0;i<n-1;i++){
        for(j=0;j<n-1;j++){
            if(v[j]>v[j+1]){
                aux = v[j];
                v[j] = v[j+1];
                v[j+1] = aux;
            }
        }
    }
    printf("\n");
    for(i=0;i<n;i++){
        printf("[%d]",v[i]);
    }
    
    printf("\nEl mayor es %d y el menor es %d",May,Men);
}
