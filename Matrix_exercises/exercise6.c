/*Construya un programa en C que permita ingresar por teclado valores a una matriz cuadrada de dimension
n x n, y luego permita copiar su diagonal principal en un arreglo de largo n. El programa debe tener un 
main() que permita ingresar las dimensiones de la matriz cuadrada, una funcion para ingresar por teclado
los valores de una matriz, una funcion para copiar la diagonal principal en un arreglo, una funcion
para mostrar el arreglo*/
#include <stdio.h>
void mostrar_arreglo(int n, int v[n]);
void llenar_diagonal_vector(int n, int m[n][n],int v[n]);
void ingresar_valores_matriz(int n, int m[n][n]);
int main()
{
    int n;
    do{
        printf("Ingrese el tamanio de la matrix (Mayor a 0): ");
        scanf("%d",&n);
        if(n<1)
        {
            printf("\nERROR: El numero tiene que ser mayor a 0");
        }
    }while(n<1);
    int matriz[n][n],vector_diagonal[n];
    ingresar_valores_matriz(n,matriz);
    llenar_diagonal_vector(n,matriz,vector_diagonal);
    mostrar_arreglo(n,vector_diagonal);
}
void ingresar_valores_matriz(int n, int m[n][n])
{
    int i,j;
    for(i=0;i<n;i++)
    {
        for(j=0;j<n;j++)
        {
            printf("Ingres valor en posicion [%d][%d]: ",i,j);
            scanf("%d",&m[i][j]);
        }
    }
}
void llenar_diagonal_vector(int n, int m[n][n],int v[n])
{
    int i,j;
    for(i=0;i<n;i++)
    {
        for(j=0;j<n;j++)
        {
            if(i==j)
            {
                v[i] = m[i][j];
            }
        }
    }
}
void mostrar_arreglo(int n, int v[n])
{
    int i;
    for(i=0;i<n;i++)
        printf("[%d]",v[i]);
}