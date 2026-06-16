#include <stdio.h>
#include <stdlib.h>
#include <time.h>
/*Una agencia meteorológica requiere un programa que permita registrar
por teclado las temperaturas de cada hora del día para luego obtener la
siguiente información:
a) Mostrar todas las temperaturas en grados Celsius
b) Indicar en que hora u horas del día se registró la temperatura más baja
c) Mostrar las temperaturas y horas en que se registraron las
temperaturas entre un rango [a,b]
d) Mostrar las N temperaturas más altas.*/
int main()
{
    srand(time(NULL));
    float temp[24];
    int i;
    
    for(i=0;i<24;i++)
    {
        temp[i] = (-300 + rand()%700)/10.0;
    }
    float Lower=temp[0];
    for(i=0;i<24;i++){
        printf("[Hora %d:00:%.1f]",i,temp[i]);
        if(temp[i]<Lower){
            Lower = temp[i];
       }
    }
    printf("La temperatura mas baja fue de %.1f En las horas: ",Lower);
    for(i=0;i<24;i++){
        if(temp[i]==Lower){
            printf("[%d:00]",i);
        }
    }
    float a,b;
        printf("Ingrese temp limites: ");
        scanf("%f",&a);
        scanf("%f",&b);
    for(i=0;i<24;i++){
        if(temp[i]>=a && temp[i]<=b){
            printf("\nHora %d:00 -> %.1f",i,temp[i]);
        }
    }
    int n,j;
    float aux;
     for(i=0;i<23;i++){
        for(j=0;j<23;j++){
            if(temp[j]<temp[j+1]){
                aux = temp[j];
                temp[j] = temp[j+1];
                temp[j+1]=aux;
            }
        }
     } 
     printf("\nIngrese cuantas notas mas altas quiere saber: ");
     scanf("%d",&n); 
     printf("\nLas %d notas mas altas fueron: ",n);
     for(i=0;i<n;i++){
        printf("[%.1f]",temp[i]);
     }
}