// Taller N°1 Programación
// Integrantes: Maria Jose Quespas y Arianna Alavarado
// Frcha de entrega: 30/10/2025

// Programa que simula una tienda

#include <stdio.h>
#include <string.h>

int main()
{
    char id[100][100];
    char nombre[100][100];
    int stock[100];
    float precio[100];
    int seguir = 1;
    int opcion;
    int totalUnidades = 0;
    float totalGanancias = 0;
    int var = 0;

    while (seguir)
    {

        printf("\n--- MENU DE OPCIONES ---\n");
        printf("1) Registrar producto\n");
        printf("2) Vender unidades\n");
        printf("3) Reabastecer Productos\n");
        printf("4) Consultar informacion del producto\n");
        printf("5) Calcular y mostrar ganancias de ventas\n");
        printf("6) Salir\n");

        printf("\nIngrese una opcion: ");
        scanf("%d", &opcion);

        switch (opcion)
        {

        case 1: // Registrar productos

            printf("\n--- REGISTRO DE PRODUCTOS ---\n");
            printf("\nIngrese el nombre del producto %d: ", var + 1);
            scanf("%s", nombre[var]);
            printf("\nIngrese el ID del producto: ");
            scanf("%s", id[var]);
            printf("\nIngrese el precio de %s: $ ", nombre[var]);
            scanf("%f", &precio[var]);
            printf("\nIngrese el stock: ");
            scanf("%d", &stock[var]);
            var++;

            break;

        case 2: // Vender productos
            char buscar[100];
            int cantidad;
            int encontrado = 0;

            printf("\n--- VENTA DE PRODUCTOS ---\n");
            printf("Ingrese el nombre del producto a vender: ");
            scanf("%s", buscar);

            for (int i = 0; i < var; i++)
            {
                if (strcmp(buscar, nombre[i]) == 0)
                {
                    encontrado = 1;
                    printf("Producto encontrado: %s\n", nombre[i]);
                    printf("ID del producto: %s\n", id[i]);
                    printf("Precio unitario: $%.2f\n", precio[i]);
                    printf("Stock disponible: %d\n", stock[i]);

                    printf("Ingrese la cantidad a vender: ");
                    scanf("%d", &cantidad);

                    if (cantidad <= 0)
                    {
                        printf("La cantidad debe ser mayor que cero\n");
                    }
                    else if (cantidad > stock[i])
                    {
                        printf("No hay suficiente stock. Solo hay %d unidades disponibles\n", stock[i]);
                    }
                    else
                    {
                        float precioFinal = precio[i];
                        char aplicarDescuento;

                        printf("¿Desea aplicar un descuento al precio unitario? (si:1/no:0): ");
                        scanf("%d", &aplicarDescuento); 

                        if (aplicarDescuento == 1)
                        {
                            float porcentajeDescuento;
                            printf("Ingrese el porcentaje de descuento (ej. 10 para 10%%): ");
                            scanf("%f", &porcentajeDescuento);

                            if (porcentajeDescuento < 0 || porcentajeDescuento > 100)
                            {
                                printf("Porcentaje inválido. Se aplicará el precio original.\n");
                            }
                            else
                            {
                                precioFinal = precio[i] * (1 - porcentajeDescuento / 100.0);
                                printf("Precio con descuento aplicado: $%.2f\n", precioFinal);
                            }
                        }

                        float gananciaVenta = cantidad * precioFinal;
                        stock[i] -= cantidad;
                        totalUnidades += cantidad;
                        totalGanancias += gananciaVenta;

                        printf("Venta realizada con éxito.\n");
                        printf("Unidades vendidas: %d\n", cantidad);
                        printf("Ganancia obtenida: $%.2f\n", gananciaVenta);
                        printf("Stock restante: %d\n", stock[i]);
                    }
                    break;
                }
            }

            if (!encontrado)
            {
                printf("Producto no encontrado. Verifique el nombre e intente nuevamente\n");
            }
            printf("-----------------------------\n");

            break;

        case 3: // reestablecer productos
            int unidades;
            printf("\n--- REABASTECIMIENTO DE PRODUCTOS ---\n");

            for (int i = 0; i < var; i++)
            {
                printf("\nProducto #%d", i + 1);
                printf("\nNombre: %s", nombre[i]);
                printf("\nPrecio: $%.2f", precio[i]);
                printf("\nStock actual: %d", stock[i]);

                printf("\nIngrese cuántas unidades desea agregar al stock: ");
                scanf("%d", &unidades);

                if (unidades <= 0)
                {
                    printf("La cantidad debe ser mayor que cero. No se realizó el reabastecimiento.\n");
                }
                else
                {
                    stock[i] += unidades;
                    printf("Stock actualizado. Nuevo stock: %d\n", stock[i]);
                }
                printf("\n-----------------------------\n");
            }

            break;

        case 4: // consultar info de los productos
            printf("\n--- CONSULTA DE PRODUCTOS REGISTRADOS ---\n");

            if (var == 0)
            {
                printf("No hay productos registrados aún\n");
            }
            else
            {
                for (int i = 0; i < var; i++)
                {
                    printf("\nProducto #%d", i + 1);
                    printf("\nNombre: %s", nombre[i]);
                    printf("\nID del producto: %s", id[i]);
                    printf("\nPrecio: $%.2f", precio[i]);
                    printf("\nStock disponible: %d unidades", stock[i]);
                    printf("\n-----------------------------");
                }
            }

            break;

        case 5: // calcular y mostrar ganancias de ventas
            printf("\n--- INFORMACIÓN DE VENTAS ---\n");

            if (totalUnidades == 0)
            {
                printf("No se han realizado ventas aún\n");
            }
            else
            {
                printf("Unidades vendidas: %d\n", totalUnidades);
                printf("Ganancia total: $%.2f\n", totalGanancias);
            }
            printf("\n-----------------------------\n");
            break;

        case 6:
        printf("Gracias por usar el sistema de tienda. ¡Hasta pronto!😉\n");
        seguir = 0;
        printf("\n-----------------------------");
        break;

        default:
            break;
        }
    }

    return 0;
}