
struct libros
{
    int id;
    char titulo[100];
    char autor[100];
    int anio;
    char estado[20];

};

int menu();
void ingresar_libro(struct libros lista[10], int *n);
void mostrar_datos(struct libros lista[10], int *n);
int buscarlibro(struct libros lista[10], int *n);
int editar_estado(struct libros lista[10], int *n);
int validarIntRango(int a, int b);
void leerCadena(char *cadena, int n);