#include <stdio.h>

#define NUM_INTERVALOS 12

// Funcion que valida cada lectura (debe ser 0 o 1)
int validarPIR(int lectura) {
    if (lectura == 0 || lectura == 1) {
        return 1; // valida
    }
    return 0; // invalida
}

// Funcion que clasifica el nivel de actividad segun activaciones totales
void clasificarActividad(int activaciones) {
    if (activaciones <= 2) {
        printf("Nivel de actividad: Actividad baja\n");
    } else if (activaciones <= 6) {
        printf("Nivel de actividad: Actividad moderada\n");
    } else {
        printf("Nivel de actividad: Actividad alta\n");
    }
}

int main() {
    int lectura;
    int activaciones = 0;
    int invalidas = 0;

    printf("=== Registro de activaciones de sensor PIR ===\n");

    for (int i = 1; i <= NUM_INTERVALOS; i++) {
        printf("Intervalo %d - Ingrese estado del sensor (0/1): ", i);
        scanf("%d", &lectura);

        if (validarPIR(lectura)) {
            if (lectura == 1) {
                activaciones++;
                printf(" -> Movimiento detectado\n");
            } else {
                printf(" -> Sin movimiento\n");
            }
        } else {
            invalidas++;
            printf(" -> Dato invalido, se descarta\n");
        }
    }

    printf("\n=== Resumen ===\n");
    printf("Activaciones totales: %d\n", activaciones);
    printf("Lecturas invalidas: %d\n", invalidas);
    clasificarActividad(activaciones);

    return 0;
}
