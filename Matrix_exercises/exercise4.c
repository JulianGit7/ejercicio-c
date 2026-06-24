#include <stdio.h>
/*Construya un algoritmo, utilizando lenguaje C, que permita crear una matriz de n filas y m columnas
(dónde n y m sean ingresados por teclado) de números reales. Luego, el algoritmo debe permitir llenar esta
matriz con números ingresados por teclado. Posteriormente se debe buscar un elemento denominado objetivo
en toda la matriz indicando cuantas veces se encuentra en la matriz (también podría no encontrarse). El elemento
objetivo también es ingresado por teclado.
El programa debe estar constituido por dos funciones:
 Una que permita ingresar los elementos a la matriz, por lo que no devuelve un valor (es un
procedimiento)
 Otra función que retorna la cantidad de veces que el elemento se encuentra en la matriz*/
void llenar_matriz(int fila, int columna,int m[fila][columna]);
int elemento_encontrado(int elemento,int fila, int columna,int m[fila][columna]);
int main()
{
  int fila,columna,i,j,elemento=0,contador=0;
  do{
    printf("Ingrese el numero de fila: ");
    scanf("%d",&fila);
    printf("Ingrese la cantidad de columnas: ");
    scanf("%d",&columna);
  }while(fila<1 || columna<1);
  int mat[fila][columna];
  llenar_matriz(fila,columna,mat);
  for(i=0;i<fila;i++)
  {
    for(j=0;j<columna;j++)
    {
        printf("[%d]",mat[i][j]);
    }
    printf("\n");
  }
   printf("Ingrese el numero para saber cuantas veces se repite en la matriz: ");
   scanf("%d",&elemento);
   contador = elemento_encontrado(elemento,fila,columna,mat);
   if(contador==0)
   {
    printf("\nEl elemento no se encontro ni una vez en la matriz");
   }else{
        printf("El numero %d se encontro %d veces",elemento,contador);
   }
}
void llenar_matriz(int fila,int columna,int m[fila][columna])
{
    int i,j;
    for(i=0;i<fila;i++)
         {
            for(j=0;j<columna;j++){
                printf("Fila %d columna %d: ",i+1,j+1);
                scanf("%d",&m[i][j]);
            }
         }
}
int elemento_encontrado(int elemento,int fila, int columna,int m[fila][columna])
{
    int i,j,contador=0;
    for(i=0;i<fila;i++)
    {
        for(j=0;j<columna;j++)
        {
            if(m[i][j]==elemento)
            {
                contador++;
            }
        }
    }
    if(contador>0)
    {
        return contador;
    }else{
        return 0;
    }
}