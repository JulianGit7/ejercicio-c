#include <stdio.h>
/*Cree un programa en C que utilizando funciones permita validar el
ingreso por teclado de tres notas*/
float validacion_notas();
int main()
{
    float n1,n2,n3;
    n1=validacion_notas();
    n2=validacion_notas();
    n3=validacion_notas();
    printf("Nota 1: %.1f    Nota 2: %.1f   Nota 3: %.1f",n1,n2,n3);
}
float validacion_notas()
{
    float x;
    
    do{
     printf("Ingrese una nota: ");
     scanf("%f",&x); 
     if(x<1 || x>7){
        printf("Nota no valida. Intente de nuevo\n");
     }  
    }while(x<1 || x>7);
    
    return x;
}