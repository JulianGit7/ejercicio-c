/*En el centro de datos de la universidad, un sensor registra la temperatura en grados Celsius
 (números reales) de un servidor cada una hora durante un día ($N$ horas, donde $N$ es ingresado por 
 teclado entre 12 y 24).El programa debe generar aleatoriamente las temperaturas con valores entre 10.0°C 
 y 85.0°C y estructurarse con las siguientes funciones:
 registrar_temperaturas: Procedimiento (void) que llena el vector de tamaño $N$ con los datos aleatorios.
 analizar_alertas: Función que recibe el vector y retorna cuántas veces la temperatura superó los 70.0°C.
 detectar_picos: Función que retorna la temperatura máxima registrada en todo el día.
 mostrar_bitacora: Procedimiento que imprime el vector de temperaturas al lado de su respectiva hora 
 (ej: Hora 0: [25.4°C], Hora 1: [71.2°C]). Si la temperatura de esa hora es mayor a 70.0°C, 
 debe imprimir la palabra "[ALERTA]" al final de la línea.*/
 #include <stdio.h>
 #include <stdlib.h>
 #include <time.h>
 void registrar_temperaturas(int capacidad,float v[capacidad]);
 int analizar_alertas(int capacidad, float v[capacidad]);
 float detectar_picos(int capacidad, float v[capacidad]);
 void mostrar_bitacora(int capacidad, float v[capacidad]);
 int main()
 {
    srand(time(NULL)); 
    int i,n,contador=0;
    float tempMax=0;
    do{
        printf("Ingrese las horas del dia: ");
        scanf("%d",&n);
    }while(n<12 || n>24);
    float temp[n];
    registrar_temperaturas(n,temp);
    mostrar_bitacora(n,temp);
    contador = analizar_alertas(n,temp);
    if(contador==0)
    {
        printf("\nNinguna temperatura supero los 70.0 grados");
    }else{
        printf("\n%d temperaturas superaron los 70.0 grados",contador);
    }
    tempMax = detectar_picos(n,temp);
    printf("\nLa mayor temperatura hoy fue de %.1f°",tempMax);
 }
 void registrar_temperaturas(int capacidad,float v[capacidad])
 {
    int i;
    for(i=0;i<capacidad;i++)
    {
        v[i] = (100 + rand()%751)/10.0;
    }
 }
 void mostrar_bitacora(int capacidad, float v[capacidad])
 {
    int i;
    for(i=0;i<capacidad;i++)
    {
        printf("Hora %d: [%.1f]",i,v[i]);
        if(v[i]>70.0)
        {
            printf("[ALERTA]");
        }
        printf("\n");
    }
 }
 int  analizar_alertas(int capacidad, float v[capacidad])
 {
    int i,contador=0;
    for(i=0;i<capacidad;i++)
    {
        if(v[i]>70.0)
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
 float detectar_picos(int capacidad, float v[capacidad])
 {
    int i;
    float tempMax=v[0];
    for(i=0;i<capacidad;i++)
    {
        if(v[i]>tempMax)
        {
            tempMax = v[i];
        }
    }
    return tempMax;
 }