#include <stdio.h>
int factorial(int a);
int potencia(int base, int exponente);
int main()
{
    int x;
    do{
        printf("Ingrese el valor de x (Mayor o igual a 2): ");
        scanf("%d",&x);
        if(x<2)
        {
            printf("\nERROR: El valor de x tiene que ser mayor o igual a 2");
        }
    }while(x<2);
    double termino1 = 1.0;
    double termino2 = (double)potencia(x,2)/factorial(x);
    double termino3 = (double)potencia(x-1,3)/factorial(x-1),res=0;
    res = termino1 + termino2 + termino3;
    printf("El valor de la funcion es: %.4f",res);

}
int factorial(int a)
{
    int i,factorial=1;
    for(i=1;i<=a;i++)
    {
        factorial = factorial * i;
    }
    return factorial;
}
int potencia(int base, int exponente)
{
    int i,potencia=1;
    for(i=1;i<=exponente;i++)
    {
        potencia = potencia * base;
    }
    return potencia;
}