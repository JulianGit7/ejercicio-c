#include <stdio.h>
void ingresar_vector(int v[], int tam);
void mostrar_vector(int v[], int tam);
int validar_positivo();
int main()
{
 int n1,n2,n3,n4,n5;
 n1 = validar_positivo();
 int v1[n1];
 ingresar_vector(v1,n1);
 mostrar_vector(v1,n1);
 n2 = validar_positivo();
 int v2[n2];
 ingresar_vector(v2,n2);
 mostrar_vector(v2,n2);
 n3 = validar_positivo();
 int v3[n3];
 ingresar_vector(v3,n3);
 mostrar_vector(v3,n3);
 n4 = validar_positivo();
 int v4[n4];
 ingresar_vector(v4,n4);
 mostrar_vector(v4,n4);
 n5 = validar_positivo();
 int v5[n5];
 ingresar_vector(v5,n5);
 mostrar_vector(v5,n5);
}
void ingresar_vector(int v[], int tam){
    int i;
    printf("\n");
    for(i=0;i<tam;i++)
    {
        printf("Ingrese valor en [%d]: ",i);
        scanf("%d",&v[i]);
    }
    printf("\n");
}
int validar_positivo()
{
    int x;
    do{
        scanf("%d",&x);
        if(x<1){
            printf("ERROR: valor debe ser positivo");
        }else{
             printf("Valor ingresado correctamente");
        }
    }while(x<1);
    printf("\n");
    return x;
}
void mostrar_vector(int v[], int tam)
{
    int i;
    printf("\n");
    for(i=0;i<tam;i++)
    {
        printf("[%d]",v[i]);
    }
    printf("\n");
}