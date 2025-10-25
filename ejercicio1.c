#include <stdio.h>

int main() {
    int id = 0, stock = 0, opcion = 0, cantidad = 0;
    float precio = 0, ganancias = 0;
    char nombre[50];
    int registrado = 0;

    do {
        printf("\n=== MENU ===\n");
        printf("1. Registrar producto\n");
        printf("2. Vender producto\n");
        printf("3. Reabastecer producto\n");
        printf("4. Consultar producto\n");
        printf("5. Salir\n");
        printf("Elija una opcion: ");
        scanf("%d", &opcion);

        if (opcion == 1) {
            printf("\n--- REGISTRAR PRODUCTO ---\n");

            
            do {
                printf("Ingrese ID del producto: ");
                scanf("%d", &id);
                if (id <= 0) {
                    printf("Error: El numero debe ser mayor a 0.\n");
                }
            } while (id <= 0);

            
            printf("Ingrese nombre del producto: ");
            scanf("%s", nombre);

            
            do {
                printf("Ingrese cantidad en stock: ");
                scanf("%d", &stock);
                if (stock <= 0) {
                    printf("Error: El numero debe ser mayor a 0.\n");
                }
            } while (stock <= 0);

            
            do {
                printf("Ingrese precio unitario: ");
                scanf("%f", &precio);
                if (precio <= 0) {
                    printf("Error: El precio debe ser mayor a 0.\n");
                }
            } while (precio <= 0);

            ganancias = 0;
            registrado = 1;
            printf("Producto registrado con exito.\n");
        }

        else if (opcion == 2) {
            if (!registrado) {
                printf("Primero debe registrar un producto.\n");
                continue;
            }

            printf("\n--- VENDER PRODUCTO ---\n");

            do {
                printf("Ingrese cantidad a vender: ");
                scanf("%d", &cantidad);
                if (cantidad <= 0) {
                    printf("Error: La cantidad debe ser mayor a 0.\n");
                } else if (cantidad > stock) {
                    printf("Error: No hay suficiente stock. Stock disponible: %d\n", stock);
                    cantidad = 0; 
                }
            } while (cantidad <= 0);

            stock -= cantidad;
            ganancias += cantidad * precio;
            printf("Venta realizada con exito. Ganancia: $%.2f\n", cantidad * precio);
        }

        else if (opcion == 3) {
            if (!registrado) {
                printf("Primero debe registrar un producto.\n");
                continue;
            }

            printf("\n--- REABASTECER PRODUCTO ---\n");

            do {
                printf("Ingrese cantidad a agregar: ");
                scanf("%d", &cantidad);
                if (cantidad <= 0) {
                    printf("Error: La cantidad debe ser mayor a 0.\n");
                }
            } while (cantidad <= 0);

            stock += cantidad;
            printf("Reabastecimiento exitoso. Stock actual: %d\n", stock);
        }

        else if (opcion == 4) {
            if (!registrado) {
                printf("Primero debe registrar un producto.\n");
            } else {
                printf("\n--- INFORMACION DEL PRODUCTO ---\n");
                printf("ID: %d\n", id);
                printf("Nombre: %s\n", nombre);
                printf("Stock: %d\n", stock);
                printf("Precio unitario: $%.2f\n", precio);
                printf("Ganancias acumuladas: $%.2f\n", ganancias);
            }
        }

        else if (opcion == 5) {
            printf("Saliendo del programa...\n");
        }

        else {
            printf("Opcion no valida. Intente de nuevo.\n");
        }

    } while (opcion != 5);

    return 0;
}
