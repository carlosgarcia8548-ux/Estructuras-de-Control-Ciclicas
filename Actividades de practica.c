#include <stdio.h>
#include <stdlib.h>

int main()
{
    int x;
    int suma = 0;
    printf("Ingresa un numero: ");
    scanf("%d", &x);
    while (x != 0) {
        suma += x;
        scanf("%d", &x);
        printf("%d", x);
    }
    int opcion;
    do {
        printf("1. Continuar\n");
        printf("2. Salir\n");
        scanf("%d", &opcion);
    } while (opcion != 2);

    return 0;
}
