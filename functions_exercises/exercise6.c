/*Desarrolle un programa en C que permita ingresar por teclado el tamaño $N$ de un vector 
(la cantidad de días entrenados). El programa debe generar aleatoriamente los tiempos de cada día con 
valores reales entre 15.0 y 45.0 minutos.El programa debe estructurarse obligatoriamente con las
 siguientes funciones:
 generar_tiempos: Un procedimiento (función void) que reciba el vector y lo llene con los números 
 aleatorios reales.
 mostrar_vector: Un procedimiento que imprima el vector en pantalla mostrando solo 1 decimal.
 calcular_promedio: Una función que calcule y retorne el tiempo promedio del atleta.
 dias_superiores: Una función que reciba el vector y el promedio, y retorne cuántos días el 
 atleta demoró más que el promedio general.*/
 #include <stdio.h>
 #include <stdlib.h>
 #include <time.h>
 void generar_tiempos(int capacidad,float v[capacidad]);
 void mostrar_vector(int capacidad,float v[capacidad]);
 float calcular_promedio(int capacidad,float v[capacidad]);
 int dias_superiores(float promedio,int capacidad,float v[capacidad]);
 int main()
 {
   srand(time(NULL));
   int i,n,superior=0;
   float promedio=0;
   do{
   printf("Ingrese el tamanio del vector: ");
   scanf("%d",&n);
   }while(n<1);
   float v[n];
   generar_tiempos(n,v);
   mostrar_vector(n,v);
   promedio = calcular_promedio(n,v);
   printf("\nEl promedio de tiempo del atleta es de: %.1f",promedio);
   superior = dias_superiores(promedio,n,v);
   printf("\nHay %d dias en los que el atleta se demoro mas que el promedio",superior);
 }
 void generar_tiempos(int capacidad,float v[capacidad])
 {
    int i;
   for(i=0;i<capacidad;i++)
   {
    v[i] =  (150 +rand()%301)/10.0;
   }
 }
 void mostrar_vector(int capacidad, float v[capacidad])
 {
    int i;
    for(i=0;i<capacidad;i++){
        printf("[%.1f]",v[i]);
    }
 }
 float calcular_promedio(int capacidad,float v[capacidad])
 {
   float promedio=0,suma=0;
   int i;
   for(i=0;i<capacidad;i++)
   {
    suma = suma + v[i];
   }
   promedio = suma/capacidad;
   return promedio;
 }
 int dias_superiores(float promedio,int capacidad, float v[capacidad])
 {
    int i,contador=0;
    for(i=0;i<capacidad;i++)
    {
        if(v[i]>promedio)
        {
            contador++;
        }
    }
    return contador;
 }