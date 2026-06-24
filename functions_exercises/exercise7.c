#include <stdio.h>
#include <stdlib.h>
#include <time.h>
/*Una tienda de computación quiere llevar el control de las ventas de sus notebooks y accesorios. 
El programa debe pedir por teclado un número de vendedores entre 10 y 30 (serán las filas de tu matriz).
 Cada vendedor registra el valor en dólares de sus ventas en 4 categorías fijas (columnas):
 Columna 0: Componentes (Ponderación: 15% )
 Columna 1: Periféricos (Ponderación: 20% )
 Columna 2: Notebooks Gamer (Ponderación: 45%)
 Columna 3: Consolas (Ponderación: 20% )
 El programa debe estructurarse obligatoriamente con las siguientes funciones:
 ingresar_ventas: Un procedimiento (void) que permita llenar la matriz pidiendo los datos por teclado
 (valores reales float).
calcular_comision: Una función que calcule la "Venta Ponderada Final" de cada vendedor 
 multiplicando cada columna por su respectivo porcentaje y sumándolas. 
Si la venta ponderada final es mayor o igual a 500.0 dólares,
 el vendedor recibe un bono. La función debe retornar cuántos vendedores alcanzaron el bono (un entero)
promedio_categoria: Una función que reciba la matriz, la cantidad de filas y un número de categoría (0 a 3)
 ingresado por el usuario en el main, y retorne el promedio general de ventas de esa categoría específica
  entre todos los clientes (recorriendo verticalmente esa columna).*/
void ingresar_ventas(int filas,int columnas,float m[filas][columnas]);
int calcular_comision(int filas, int columnas, float m[filas][columnas]);
float promedio_categoria(int columnas,int filas,float m[filas][4]);
int main()
{
    srand(time(NULL));
    int i,j,filas,n,contador,op=0;
    float promedio=0;
    do{
        printf("Ingrese una cantidad de vendedores (entre 10 y 30): ");
        scanf("%d",&n);
    }while(n<10 || n>30);
    float mat[n][4];
    ingresar_ventas(n,4,mat);
    printf("\n      [Componentes] [Perifericos] [Notebooks] [Consolas]\n");
    for(i=0;i<n;i++)
    {
        printf("Vendedor %d:",i+1);
        for(j=0;j<4;j++)
        {
            printf("[%.1f]",mat[i][j]);
        }
        printf("\n");
    }
     contador = calcular_comision(n,4,mat);
     printf("\nHay %d trabajadores que recibiron el bono",contador);
     do{
        printf("\nIngrese el numero de la columna para saber su promedio general (todos los vendedores): ");
        scanf("%d",&op);
     }while(op<1 || op > 4);
    promedio =  promedio_categoria(op-1,n,mat);
    printf("\nEl promedio de la columna %d es: %.1f",op,promedio);
}
void ingresar_ventas(int filas, int columnas,float m[filas][columnas])
{
   int i,j;
   for(i=0;i<filas;i++)
   {
    for(j=0;j<columnas;j++)
    {
        m[i][j] = (rand()%1000000)/10.0;
    }
   }
}
int calcular_comision(int filas, int columnas, float m[filas][columnas])
{
    int contador=0,i,j;
    float promedio=0;
    for(i=0;i<filas;i++)
    {
      promedio = m[i][0]*0.15 + m[i][1]*0.20 + m[i][2]*0.45 + m[i][3]*0.20;
      if(promedio>=500){
        contador++;
      }
    }
    if(contador>0){
        return contador;
    }else{
        return 0;
    }

}
float promedio_categoria(int columnas,int filas,float m[filas][4])
{
    float suma=0,promedio=0;
    int i;
    for(i=0;i<filas;i++)
    {
      suma = suma + m[i][columnas]; 
    }
    promedio = suma/filas;
    return promedio;
}