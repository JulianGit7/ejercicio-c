/*Construya un programa en C que permita evaluar la siguiente función con un valor de $x$ 
ingresado por teclado que debe ser mayor o igual a 3.
El programa debe utilizar al menos las siguientes 2 funciones obligatorias:

int factorial(int a); (Para calcular el factorial de los números correspondientes).

float calcular_fx(int x); (Para aplicar la fórmula matemática utilizando la función factorial anterior).*/
#include <stdio.h>
int factorial(int a);
float calcular_fx(int x);
float potencia(float base, float exponente);
int main()
{
    int x;
    double res=0;
    do{
        printf("Ingrese un valor de x (Mayor o igual a 3): ");
        scanf("%d",&x);
    }while(x<3);
    res = calcular_fx(x);
    printf("\nEl valor de la funcion es: %.4f",res);
}
float calcular_fx(int x)
{
    double res=0;
 double termino1 = potencia(x,3)/factorial(3);
 double termino2 = potencia(x-2,2)/factorial(x-2);
 res = termino1 + termino2;
 return res;
}
int factorial(int a)
{
    if(a<=1)
    {
        return 1;
    }
    return a * factorial(a-1);
}
float potencia(float base, float exponente)
{
    int i;
    float potencia=1;
    for(i=1;i<=exponente;i++)
    {
         potencia = potencia * base;
    }
    return potencia;
}