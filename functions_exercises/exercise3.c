#include <stdio.h>
/*Cree una función que permita validar un número entero (int) entre
un rango de valores [A,B]*/
int validacion_numeros(int a, int b);
int main()
{
    int upper_limit,lower_limit,num;
    do{
    printf("Ingrese el limite inferior: ");
    scanf("%d",&lower_limit);
    printf("Ingrese el limite superior: ");
    scanf("%d",&upper_limit);
    }while(lower_limit>upper_limit);
    num=validacion_numeros(lower_limit,upper_limit);
    printf("\nNumero %d si esta en el limite",num);

}
int validacion_numeros(int a, int b)
{
    int x;
   do{
    printf("Ingrese numero entre %d y %d: ",a,b);
    scanf("%d",&x);
    if(x<a || x>b){
        printf("Numero no pertenece a los limites. Ingrese de nuevo\n");
    }else{
        printf("Numero ingresado correctamente\n");
    }
   }while(x<a || x>b);
   return x;
}