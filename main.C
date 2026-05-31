#include <stdio.h>
#include <string.h>
#include "funciones.h"


int main (int argc, char *argv[]) {
    struct libros lista[10];
    int cantidad_de_libros = 0;
    int opcion;
    int continuar = 1;
    do{
        opcion = menu();

        switch (opcion) 
        {
            case 1:
                ingresar_libro(lista, &cantidad_de_libros);

                break;

            case 2:
                mostrar_datos(lista, &cantidad_de_libros);

                break;

            case 3:
                int libro;
                libro = buscarlibro(lista, &cantidad_de_libros);

                if(libro == -1)
                {
                    printf("\n\nLibro no encontrado.\n\n");
                }
                else 
                {
                    printf("\n\nLibro encontrado.\n\n");
                    mostrar_datos(lista, &cantidad_de_libros);
                }

                break;

            case 4:

            editar_estado(lista, &cantidad_de_libros);

            case 5:
                int salir = 0;
                printf("\nQuiere salir del sistema(1.- Si / 2.- No): ");
                printf("\n");
                salir = validarIntRango(1, 2);

                if (salir == 1)
                {
                    printf("\n\nSaliendo del programa...\n\n");
                    continuar = 0;
                }
                else 
                {
                    break;
                }

        }

    }while (continuar == 1);

}
