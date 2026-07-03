/*Una empresa de transportes de la Región del Bío-Bío quiere evaluar el rendimiento de su flota.
El usuario ingresa por teclado la cantidad de camiones (entre 10 y 15 filas). 
Cada camión registra la cantidad de kilómetros recorridos por litro de combustible en 3 rutas fijas 
(columnas):
Columna 0: Ruta Concepción - Chillán (Ponderación de dificultad: 20%)
Columna 1: Ruta Concepción - Los Ángeles (Ponderación de dificultad: 30%)
Columna 2: Ruta Concepción - Arauco (Ponderación de dificultad: 50%)
El programa debe usar variables de tipo float para los rendimientos y estructurarse obligatoriamente así:
cargar_rendimientos: Procedimiento que llena la matriz pidiendo los datos por teclado (o con rand() entre 
5.0 y 15.0 para probar rápido).
rendimiento_ponderado: Función que calcula el rendimiento final de cada camión multiplicando cada
 columna por su respectiva ponderación. 
 La función debe retornar cuántos camiones tuvieron un rendimiento ponderado final inferior a 8.5 km/l 
 (es decir, los que gastaron mucho combustible).
mejor_camion_ruta: Función que reciba la matriz, la cantidad de filas y un número de ruta (0 a 2). 
Debe buscar en esa columna vertical cuál fue el rendimiento más alto (máximo) y retornar ese valor real.*/
#include <stdio.h>
#include <stdlib.h>
#include <time.h>
int rendimiento_ponderado(int filas, int columnas,float m[filas][columnas]);
float mejor_camion_ruta(int filas, int columnas, float m[filas][columnas],int op);
int main()
{
    srand(time(NULL));
    int i,j,n,rendimientoPonderado=0;
    do{
        printf("Ingrese la cantidad de camiones (entre 10 y 15): ");
        scanf("%d",&n);
    }while(n<10 || n>15);
    float mat[n][3];
    for(i=0;i<n;i++)
    {
        for(j=0;j<3;j++)
        {
            mat[i][j]= (50 + rand()%101)/10.0;
        }
    }
   printf("\n       [Ruta 1][Ruta 2][Ruta 3]\n");
   for(i=0;i<n;i++)
   {
    printf("Camion %d: ",i+1);
    for(j=0;j<3;j++)
    {
       printf("[%.1f]",mat[i][j]);
    }
    printf("\n");
   }
   rendimientoPonderado = rendimiento_ponderado(n,3,mat);
   if(rendimientoPonderado==0)
   {
    printf("\nTodos los camiones rindieron mas de 8.5KM/L");
   }else{
    printf("\nHay %d camiones que su rendimiento fue inferior a 8.5KM/L",rendimientoPonderado);
   }
   int op=0;
   float mayor=0;
   do{
    printf("\nIngrese una columna para saber cual fue el rendimiento maximo: ");
    scanf("%d",&op);
   }while(op<1 || op>3);
   mayor = mejor_camion_ruta(n,3,mat,op-1);
   printf("\nEl camion con mayor rendimiento de la columna %d es: %.1f",op,mayor);

}
int rendimiento_ponderado(int filas, int columnas,float m[filas][columnas])
{
    int i,j,contador=0;
    float promedio=0;
    for(i=0;i<filas;i++)
    {
      promedio = m[i][0]*0.20 + m[i][1]*0.30 + m[i][2]*0.50;
      if(promedio<8.5)
      {
        contador++;
      }
    }
    if(contador>0)
    {
        return contador;
    }else{
        return 0;
    }
}
float mejor_camion_ruta(int filas, int columnas, float m[filas][columnas],int op)
{
    int i;
    float mayor=m[0][op];
    for(i=0;i<filas;i++)
    {
        if(m[i][op]>mayor)
        {
            mayor = m[i][op];
        }
    }
    return mayor;
}