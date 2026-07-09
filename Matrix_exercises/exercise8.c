/*Construya un programa en C que permita ingresar por teclado valores a una matriz cuadrada de dimensión 
n X n, y luego permita copiar su diagonal secundaria en un arreglo de largo n. El programa
 debe tener un main() que permita ingresar las dimensiones de la matriz cuadrada, una función para 
 ingresar por teclado los valores a la matriz, una función para copiar la diagonal secundaria en un 
 arreglo, y una función para mostrar el arreglo resultante por pantalla.*/
 #include <stdio.h>
 void ingresar_matriz(int n, int m[n][n]);
 void copiar_diagonal_secundaria(int n, int m[n][n], int v[n]);
 void mostrar_arreglo(int n, int v[n]);
 int main()
 {
    int n;
    do{
        printf("Ingrese un tamanio para la matriz (Mayor a 0): ");
        scanf("%d",&n);
        if(n<1)
        {
            printf("\nERROR: El numero debe ser mayor a 0");
        }
    }while(n<1);
    int matriz[n][n],vector[n];
    ingresar_matriz(n,matriz);
    copiar_diagonal_secundaria(n,matriz,vector);
    mostrar_arreglo(n,vector);
    
 }
 void ingresar_matriz(int n, int m[n][n])
 {
    int i,j;
    for(i=0;i<n;i++)
    {
        for(j=0;j<n;j++)
        {
            printf("Ingrese valor en posicion [%d][%d]: ",i,j);
            scanf("%d",&m[i][j]);
        }
    }
 }
 void copiar_diagonal_secundaria(int n, int m[n][n ], int v[n])
 {
    int i,j;
    
    
        for(i=0;i<n;i++)
        {
            for(j=0;j<n;j++)
            {
                if(i+j==n-1)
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
