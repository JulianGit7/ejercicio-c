#include <stdio.h>
/*Construya un programa en C que permita ingresar por teclado valores enteros a una matriz de dimensión
 $n \times n$. Luego, determine cuántos elementos de la matriz son números pares y guarde únicamente esos
valores pares en un arreglo unidimensional (vector).El programa debe estructurarse utilizando un main()
y al menos las siguientes funciones:Una función para llenar la matriz por teclado.Una función que 
cuente cuántos números pares hay en la matriz (para poder definir o usar el tamaño correcto del arreglo)
.Una función que copie los elementos pares de la matriz al arreglo.Una función para mostrar el arreglo
 resultante.*/
 void llenar_matriz(int n, int m[n][n]);
 int numeros_pares(int n,int contador, int m[n][n]);
 void copiar_arreglo(int n, int contador, int m[n][n], int v[contador]);
 void mostrar_vector(int n, int v[n]);
 int main ()
 {
    int n,contador1=0;
    do{
        printf("Ingrese el tamanio dekl vector (Mayor a 0): ");
        scanf("%d",&n);
        if(n<1)
        {
            printf("\nERROR: El valor debe ser mayor a 0");
        }
    }while(n<1);
    int matriz[n][n];
    llenar_matriz(n,matriz);
    contador1 = numeros_pares(n,contador1,matriz);
    int v[contador1];
    copiar_arreglo(n,contador1,matriz,v);
    printf("\nVector: ");
    mostrar_vector(contador1,v);
 }
  void llenar_matriz(int n, int m[n][n])
  {
    int i,j;
    for(i=0;i<n;i++)
    {
        for(j=0;j<n;j++)
    {
        printf("Ingrese valor en la posicion [%d][%d]: ",i,j);
        scanf("%d",&m[i][j]);
    }
    }
  }
int numeros_pares(int n,int contador,int m[n][n])
{
   int i,j;
   for(i=0;i<n;i++)
   {
    for(j=0;j<n;j++)
    {
        if(m[i][j]%2==0)
        {
            contador++;
        }
    }
   }
   return contador;
}
void copiar_arreglo(int n, int contador, int m[n][n], int v[contador])
{
   int i,j,k=0;
   
   for(i=0;i<n;i++)
   {
    for(j=0;j<n;j++)
    {
        if(m[i][j]%2==0)
        {
            v[k] = m[i][j];
            k++;
        }
    }
   }
}
void mostrar_vector(int n, int v[n])
{
    int i;
    for(i=0;i<n;i++)
        printf("[%d]",v[i]);
}
