#include<stdio.h>
#include <stdlib.h>
#include <time.h>
void menu();
void mostrar_vector(int v[], int tam);
void ingresar_vectores(int v[], int tam);
void valores_aleatorios(int v[], int tam);
int validar_tamanio();
int validar_rangos(int a, int b);
int dato_repetido(int v[],int tam);
float promedio_vector(int v[],int tam);
int mayor_valor(int v[],int tam);
int numero_mayoritario(int v[], int tam);
void palindromo(int v[],int tam);
int main()
{
	srand(time(NULL)); 
	int op=0,subOp=0,n1=0,n2=0,repetido=0,mayor=0,mayoritario=0;
	int v1[100]={0},v2[100]={0};
	float promedio=0;
	n1 = validar_tamanio();
	n2 = validar_tamanio();
	do
	{
		menu();
		scanf("%d",&op);
		switch (op) {
		    case 1:
		        printf("\nINGRESO VECTOR 1\n");
		        printf("Tipo de ingreso de datos:\nOp1: Teclado. Op2: Aleatorio\n");
		       subOp = validar_rangos(1,2);
				if(subOp==1)
				{
					ingresar_vectores(v1,n1);
				}else{
					valores_aleatorios(v1,n1);//llamado a funci�n ingreso valores aleatorios
				}
            break;
		    case 2:
		        printf("\nINGRESO VECTOR 2\n");
		        printf("Tipo de ingreso de datos:\nOp1: Teclado. Op2: Aleatorio\n");
		        subOp = validar_rangos(1,2);
				if(subOp==1)
				{
                       ingresar_vectores(v2,n2);
				}else{
					valores_aleatorios(v2,n2);//llamado a funci�n ingreso valores aleatorios
				}
		        break;
		    case 3:
		        printf("MOSTRAR VECTOR\n");
		        printf("Escoja vector a ver:\nOp1: V1. Op2: V2, OP3:V1 y V2\n");
		        subOp = validar_rangos(1,3);
				if(subOp==1)
				{
					printf("\nDatos en V1: ");
					mostrar_vector(v1,n1);
				}else{
					if(subOp==2)
					{
						printf("\nDatos en V2: ");
						mostrar_vector(v2,n2);
						}
					else
						{
							printf("\nDatos en V1: ");
							mostrar_vector(v1,n1);
							printf("\nDatos en V2: ");
							mostrar_vector(v2,n2);
						}
				}
		        break;
		    case 4:
		        printf("MOSTRAR VALOR M%cS REPETIDO VECTOR\n",181);
		        printf("Escoja vector a ver:\nOp1: V1. Op2: V2\n");
		        subOp = validar_rangos(1,2);
				if(subOp==1)
				{
					repetido = dato_repetido(v1,n1);
					if(repetido==-1)
					{
						printf("Ningun numero se repite mas de una vez");
					}else{
					printf("\nDato m%s repetido en V1: [%d] ",160,repetido);
					}
				}else{
					repetido= dato_repetido(v2,n2);
					if(repetido==-1)
					{
						printf("\nNingun numero se repite mas de una vez");
					}else{
					printf("\nDato m%s repetido en V2: [%d] ",160,repetido);
					}

					}
					getchar();
		        break;
		    case 5:
		        printf("MOSTRAR PROMEDIO EN VECTOR\n");
		        printf("Escoja vector a ver:\nOp1: V1. Op2: V2\n");
		        subOp = validar_rangos(1,2);
				if(subOp==1)
				{
					promedio=promedio_vector(v1,n1);
					printf("\nPromedio en V1: %.1f",promedio);
					
				}else{
					promedio=promedio_vector(v2,n2);
					printf("\nPromedio en V2: %.1f",promedio);
				}
		        break;
		    case 6:
		         printf("MOSTRAR VALOR MAYOR EN VECTOR\n");
		        printf("Escoja vector a ver:\nOp1: V1. Op2: V2\n");
		       subOp = validar_rangos(1,2);
				if(subOp==1)
				{
					mayor = mayor_valor(v1,n1);
					printf("\nMayor valor en V1: %d",mayor);
				}else{
					mayor = mayor_valor(v2,n2);
					printf("\nMayor valor en V2: %d",mayor);
				}

		        break;
		    case 7:
		        printf("MOSTRAR ELEMENTO MAYORITARIO EN VECTOR\n");
		        printf("Escoja vector a ver:\nOp1: V1. Op2: V2\n");
		       subOp = validar_rangos(1,2);
				if(subOp==1)
				{
					mayoritario = numero_mayoritario(v1,n1);
					if(mayoritario==-1){
						printf("\nNo hay elemento mayoritario");
					}else{
					printf("\nElemento mayoritario V1: %d",mayoritario);
					}
					}else{
						
						mayoritario = numero_mayoritario(v2,n2);
						if(mayoritario==-1){
							printf("\nNo hay un valor mayoritario");
						}else{
					printf("\nElemento mayoritario V2: %d",mayoritario);
						}
				}
		        break;
		    case 8:
		        printf("\nCONSULTAR PALINDROMO EN VECTOR\n");
		        printf("Escoja vector a ver:\nOp1: V1. Op2: V2\n");
		        subOp = validar_rangos(1,2);
				if(subOp==1)
				{
					palindromo(v1,n1);
				}else{
				    palindromo(v2,n2);
				}
		        break;
		    case 9:
		        system("cls");
		        break;
		    case 10:
		        printf("Fin del programa\n");
		        break;
		    default:
		        printf("Opcion no valida\n");
		        break;
		}

	}while(op!=10);
}

void menu()
{
	printf("\nMENU DE OPCIONES\n");
	printf("Opci%cn 1: Ingresar Datos en V1. Opci%cn 2: Ingresar Datos en V2\n",162,162);
	printf("Opci%cn 3: Mostrar Valores en vectores. Opci%cn 4: Mostrar valor m%cs repetido en vector\n",162,162,160);
	printf("Opci%cn 5: Mostrar promedio de datos. Opci%cn 6: Mostrar Valor mayor\n",162,162);
	printf("Opci%cn 7: Buscar elemento mayoritario. Opci%cn 8: Consultar Palindromo\n",162,162);
	printf("Opci%cn 9: Limpiar Pantalla. Opci%cn 10: Salir\n",162,162);
	printf("Ingrese una opci%cn: ",162);
}

void mostrar_vector(int v[],int tam)
{
	int i;
	printf("\n");
	for(i=0;i<tam;i++)
		printf("[%d]",v[i]);
	printf("\n");
}
void ingresar_vectores(int v[],int tam)
{
    int i;
    printf("\n");
    for(i=0;i<tam;i++)
    {
        printf("Ingrese el valor del vector en la posicion %d: ",i+1);

        scanf("%d",&v[i]);
    }
    printf("\n");
}
void valores_aleatorios(int v[], int tam)
{
   
  int i;
  for(i=0;i<tam;i++)
  {
      v[i] = rand()%101;
  }
}
int validar_tamanio()
{
    int n;
    do
	{
		printf("Ingrese tama%co vector: ",164);
		scanf("%d",&n);
		if(n<1)
			printf("ERROR: valor debe ser positivo\n");
		else
			printf("Valor ingresado correctamente\n");
	}while(n<1);
	return n;
}

int validar_rangos(int a, int b)
{
	int x;
	do{
		printf("Ingrese valor entre [%d, %d]: ",a,b);
		scanf("%d",&x);
		if(x<a || x>b){
			printf("ERROR: valor fuera de rango\n");
		}else{
			printf("Valor ingresado correctamente\n\n");
		}
	}while(x<a || x>b);
	return x;
}
int dato_repetido(int v[],int tam)
{
	int i, k;
    int repetido = 1,bandera=-1; 
    int aux = -1;     
    for(i = 0; i < tam; i++)
    {
        int contador = 0;
        for(k = 0; k < tam; k++){
            if(v[i] == v[k]){
                contador++;
            }
        }
        
        if(contador >= repetido)
        {
            repetido = contador; 
            aux = v[i];          
        }
    }
	if(repetido==1){
		return bandera;
	}else{
    return aux; 
	}
}
float promedio_vector(int v[], int tam)
{
	int suma=0,i;
	float promedio=0;
	for(i=0;i<tam;i++)
	{
		suma = suma + v[i];
	}
	promedio = (float)suma/tam;
	return promedio;
}
int mayor_valor(int v[], int tam)
{
	int i,mayor=v[0];
	for(i=0;i<tam;i++)
	{
		if(v[i]>mayor)
		{
			mayor = v[i];
		}
	}
	return mayor;
}
int numero_mayoritario(int v[], int tam)
{
	int i, k;
    int repetido=1,bandera=-1; 
    int aux = -1;     
    for(i = 0; i < tam; i++)
    {
        int contador = 0;
        for(k = 0; k < tam; k++){
            if(v[i] == v[k]){
                contador++;
            }
        }
        if(contador >= repetido)
        {
            repetido = contador; 
            aux = v[i];          
        }
    }
	if(repetido>tam/2){
    return aux;
	}else{
		return bandera;
	}
}
void palindromo(int v[],int tam)
{
	int i,j,bandera=1;
	for(i=0,j=tam-1;i<j;i++,j--)
	{
		if(v[i]!=v[j])
		{
			bandera=0;
			break;
		}
	}
    if(bandera==1)
	{
		printf("\nEl vector es palindromo");
	}else{
		printf("El vector no es palindromo");
	}
}
