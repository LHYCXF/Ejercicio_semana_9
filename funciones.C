#include <stdio.h>
#include <string.h>
#include "funciones.h"


int menu()
{
    printf("\n1.- Ingresar libro.\n");
    printf("2.- Mostrar lista.\n");
    printf("3.- Buscar libro.\n");
    printf("4.- Actualizar estado.\n");
    printf("5.- Salir.\n");
    printf(">> ");

    int opc = validarIntRango(1, 5);

    return opc;
}

void ingresar_libro(struct libros lista[10], int *n)
{
    int espacio_libre = 10 - *n;

    if (espacio_libre <= 0)
    {
        printf("Error: Lista de libros ya llena.\n\n");
        return;
    }

    printf("\nCantidad de libros a ingresar (Disponibles: %d): ", espacio_libre);
    int libros_a_ingresar = validarIntRango(1, espacio_libre);


    int inicio = *n;
    int limite = inicio + libros_a_ingresar;

    for (int i = inicio; i < limite; i++)
    {
        printf("\n---Registro del libro %d---\n", i + 1);
        
        printf("ID (Numero entero): ");
        lista[i].id = validarIntRango(1, 99999);

        printf("Titulo: ");
        leerCadena(lista[i].titulo, 100);

        printf("Autor: ");
        leerCadena(lista[i].autor, 100);

        printf("Año de publicacion: ");
        lista[i].anio = validarIntRango(0, 2026);

        printf("Estado: ");
        leerCadena(lista[i].estado, 20);
        
        (*n)++;
    }
    printf("\n¡Libros guardados exitosamente!\n\n");
}

void mostrar_datos(struct libros lista[10], int *n)
{
    if (*n == 0) 
    {
        printf("\nNo hay ningun dato por mostrar.\n\n");
        return;
    }
    printf("\n#\tID\t%-20s\t%-20s\tAño\tEstado\n", "Titulo", "Autor");
    printf("--------------------------------------------------------------------------------\n");
    for (int i = 0; i < *n; i ++)
    {
        printf("%d\t%d\t%-20s\t%-20s\t%d\t%s\n", i + 1,
                                            lista[i].id, 
                                            lista[i].titulo,
                                            lista[i].autor,
                                            lista[i].anio,
                                            lista[i].estado);
    }
    printf("\n");
}

int buscarlibro(struct libros lista[10], int *n)
{
    char buscar[50];
    printf("Ingrese el titulo del libro: ");
    leerCadena(buscar, 50);
    for(int i = 0; i < *n; i ++)
    {
        if(strcmp(lista[i].titulo, buscar)== 0)
        {
            return i;
            break;
        }
    }
    return -1;
}

int editar_estado(struct libros lista[10], int *n)
{
    int iid;
    int indice = 0;
    mostrar_datos (lista, n);
    printf("Introduzaca el ID del libro a editar: ");
    scanf("%d", &iid);
    for (int i = 0; i < *n; i ++)
    {
        if (iid == lista[i].id)
        {
            indice = i;
            return indice;
        }
    }
    return -1;
    printf("Ingrese el estado del libro.\n");
    lista[indice].id = validarIntRango(1, 20);
}

int validarIntRango(int a, int b)
{
    int n = 0, aux = 0;
    do
    {
        aux = scanf("%d",&n);
        while((getchar())!='\n');
        if (aux != 1 || n < a || n > b)
        {
            printf("Error: el valor ingresado es invalido\n");
            printf("vuelve a ingresarlo: ");
        }
    } while (aux != 1 || n < a || n > b);
    return n;
}

void leerCadena(char *cadena, int n)
{
    int len;
    fgets(cadena,n,stdin);
    len = strlen(cadena) - 1;
    cadena[len]='\0';
}
