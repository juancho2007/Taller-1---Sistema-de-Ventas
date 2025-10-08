#include <stdio.h>

int main() {
    
    int id;
    char nombre[50];
    int stock;
    float precio;
    float ganancias = 0;
    
    int opcion;
    int cantidad;
    
    printf("SISTEMA DE GESTION DE TIENDA\n\n");
    
    printf(" REGISTRAR PRODUCTO \n");
    printf("ID del producto: ");
    scanf("%d", &id);
    
    printf("Nombre del producto: ");
    scanf("%s", nombre);
    
    printf("Cantidad en stock: ");
    scanf("%d", &stock);
    
    printf("Precio unitario: ");
    scanf("%f", &precio);
    
    printf("\nProducto registrado exitosamente!\n");

    do {
        printf("\n MENU \n");
        printf("1. Vender producto\n");
        printf("2. Reabastecer stock\n");
        printf("3. Consultar informacion\n");
        printf("4. Ver ganancias\n");
        printf("5. Salir\n");
        printf("Opcion: ");
        scanf("%d", &opcion);
        
        if (opcion == 1) {
            printf("\n VENDER PRODUCTO \n");
            printf("Stock disponible: %d\n", stock);
            printf("Cantidad a vender: ");
            scanf("%d", &cantidad);
            
            if (cantidad > stock) {
                printf("\nError, No hay suficiente stock\n");
                printf("Solo hay %d unidades disponibles\n", stock);
            }
            else if (cantidad <= 0) {
                printf("\nError, La cantidad debe ser mayor a 0\n");
            }
            else {
                stock = stock - cantidad;
                ganancias = ganancias + (precio * cantidad);
                
                printf("\nVenta realizada!\n");
                printf("Total de la venta: $%.2f\n", precio * cantidad);
                printf("Stock restante: %d\n", stock);
            }
        }
        else if (opcion == 2) {
            printf("\n REABASTECER \n");
            printf("Stock actual: %d\n", stock);
            printf("Cantidad a agregar: ");
            scanf("%d", &cantidad);
            
            if (cantidad <= 0) {
                printf("\nError, La cantidad debe ser mayor a 0\n");
            }
            else {
                stock = stock + cantidad;
                printf("\nStock actualizado: %d unidades\n", stock);
            }
        }
        else if (opcion == 3) {
            printf("\n INFORMACION DEL PRODUCTO \n");
            printf("ID: %d\n", id);
            printf("Nombre: %s\n", nombre);
            printf("Stock: %d unidades\n", stock);
            printf("Precio: $%.2f\n", precio);
            printf("Ganancias acumuladas: $%.2f\n", ganancias);
        }
        else if (opcion == 4) {
            printf("\n GANANCIAS TOTALES \n");
            printf("Total acumulado: $%.2f\n", ganancias);
        }
        else if (opcion == 5) {
            printf("\nGracias por usar el sistema!\n");
            printf("Ganancias totales: $%.2f\n", ganancias);
        }
        else {
            printf("\nOpcion no valida\n");
        }
        
    } while (opcion != 5);
    
    return 0;
}