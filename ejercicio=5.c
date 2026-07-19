#include <stdio.h>

// Funcion que clasifica la humedad
// 1 = activar bomba, 2 = humedad adecuada, 3 = desactivar riego, 0 = invalida
int clasificarHumedad(int humedad) {
    if (humedad < 0 || humedad > 100) {
        return 0;
    } else if (humedad <= 30) {
        return 1;
    } else if (humedad <= 70) {
        return 2;
    } else {
        return 3;
    }
}

// Funcion que muestra la accion de riego segun el estado
void mostrarAccionRiego(int estado) {
    switch (estado) {
        case 1:
            printf(" -> Activar bomba\n");
            break;
        case 2:
            printf(" -> Humedad adecuada\n");
            break;
        case 3:
            printf(" -> Desactivar riego\n");
            break;
        default:
            printf(" -> Lectura invalida\n");
            break;
    }
}

int main() {
    int humedad;
    int estado;
    int totalLecturas = 0;
    int activacionesBomba = 0;

    printf("=== Control de humedad para invernadero ===\n");
    printf("Ingrese lecturas de humedad (%%). Ingrese -1 para terminar.\n");

    printf("Lectura: ");
    scanf("%d", &humedad);

    // Ciclo while que captura lecturas hasta ingresar -1
    while (humedad != -1) {
        estado = clasificarHumedad(humedad);

        if (estado != 0) {
            totalLecturas++;
            printf("Humedad: %d%%", humedad);
            mostrarAccionRiego(estado);

            if (estado == 1) {
                activacionesBomba++;
            }
        } else {
            printf("Lectura fuera de rango (0-100), descartada.\n");
        }

        printf("Lectura: ");
        scanf("%d", &humedad);
    }

    printf("\n=== Resumen ===\n");
    printf("Total de lecturas validas: %d\n", totalLecturas);
    printf("Veces que se activo la bomba: %d\n", activacionesBomba);

    return 0;
}
