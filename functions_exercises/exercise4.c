#include <stdio.h>
/*Desarrolle un programa que permita ingresar 2 edades de menores
de edad, 2 edades de adulto (sin pertenecer a 3ra edad) y de 2
adultos mayores. El programa debe indicar que menor de edad es
mayor, que adulto es menor y que adulto mayor es mayor.*/
int edad_mayor(int a, int b);
int edad_menor(int a, int b);
int main()
{
int n1,n2,n3,n4,n5,n6;
  printf("Ingrese la edad para el menor numero 1: ");
  do{
  scanf("%d",&n1);
  }while(n1<1 || n1>17);
  printf("\nIngrese la edad para el menor numero 2: ");
  do{
  scanf("%d",&n2);
  }while(n2<1 || n2>17);
   printf("\nIngrese la edad para el adulto numero 1: ");
  do{
  scanf("%d",&n3);
  }while(n3<18 || n3>60);
   printf("\nIngrese la edad para el adulto numero 2: ");
  do{
  scanf("%d",&n4);
  }while(n4<18 || n4>60);
   printf("\nIngrese la edad para el adulto mayor numero 1: ");
  do{
  scanf("%d",&n5);
  }while(n5<60 || n5>123);
  printf("\nIngrese la edad para el adulto mayor numero 2: ");
  do{
  scanf("%d",&n6);
  }while(n6<60 || n6>123);
  printf("\nEl menor de edad que es mayor es: %d",edad_mayor(n1,n2));
  printf("\nEl adulto con menor edad es: %d",edad_menor(n3,n4));
  printf("\nEl adulto mayor con mayor edad tiene: %d",edad_mayor(n5,n6));

}
int edad_mayor(int a, int b)
{
    int x;
    if(a>b)
    {
        x = a;
    }else{
        x= b;
    }
    return x;
} 
int edad_menor(int a, int b)
{
  int x;
  if(a<b)
  {
    x = a;
  }else{
    x =b;
  }
  return x;
}
