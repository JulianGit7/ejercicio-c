#include <stdio.h>
int factorial(int a);
float potencia(float base, int exponente);
float calcular_exponencial(int x,int n);
int main()
{
    int x,n;
    float res=0;
    do{
        printf("Ingrese el valor de x (Mayor a 0): ");
        scanf("%d",&x);
        if(x<1){
        printf("\nERROR: Ingrese un valor de x mayor a 0");
        }
    }while(x<1);
    do{
        printf("\nIngrese el intervalo mayor (Mayor a 0): ");
        scanf("%d",&n);
        if(n<1){
        printf("\nERROR: Ingrese un valor mayor a 0");
        }
    }while(n<1);
    res = calcular_exponencial(x,n);
    printf("\nEl resultado de la serie de taylor con x = %d es: %.3f",x,res);
}
float calcular_exponencial(int x, int n)
{
    int i;
    float suma=1;
    for(i=1;i<=n;i++)
    {
        float termino=0;
        termino = potencia(x,i)/factorial(i);
        suma = suma + termino; 
    }
    return suma;
}
int factorial(int a)
{
   if(a<=1){
    return 1;
   }
   return a * factorial(a-1);
}
float potencia(float base, int exponente)
{
    int i;
    float potencia=1;
    for(i=1;i<=exponente;i++)
    {
       potencia = potencia * base;
    }
    return potencia;
}
