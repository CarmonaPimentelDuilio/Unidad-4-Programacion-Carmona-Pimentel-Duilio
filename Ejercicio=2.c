#include <stdio.h>

#define NUM_MEDICIONES 8

// Funcion que clasifica la iluminacion y retorna el estado
// 0 = invalido, 1 = encender LED al maximo, 2 = brillo medio, 3 = apagar luminarias
int clasificarIluminacion(float lux) {
    if (lux < 0) {
        return 0;
    } else if (lux < 150) {
        return 1;
    } else if (lux <= 500) {
        return 2;
    } else {
        return 3;
    }
}

// Funcion que muestra la accion segun el estado obtenido
void mostrarAccionLuz(int estado) {
    switch (estado) {
        case 1:
            printf(" -> Encender LED al maximo\n");
            break;
        case 2:
            printf(" -> Brillo medio\n");
            break;
        case 3:
            printf(" -> Apagar luminarias\n");
            break;
        default:
            printf(" -> Lectura invalida\n");
            break;
    }
}

int main() {
    float lux;
    int estado;
    int contadorMaximo = 0, contadorMedio = 0, contadorApagado = 0, contadorInvalido = 0;

    printf("=== Sistema de iluminacion automatica LDR ===\n");

    for (int i = 1; i <= NUM_MEDICIONES; i++) {
        printf("Medicion %d - Ingrese iluminacion (lux): ", i);
        scanf("%f", &lux);

        estado = clasificarIluminacion(lux);
        printf("Lectura: %.1f lux", lux);
        mostrarAccionLuz(estado);

        switch (estado) {
            case 1:
                contadorMaximo++;
                break;
            case 2:
                contadorMedio++;
                break;
            case 3:
                contadorApagado++;
                break;
            default:
                contadorInvalido++;
                break;
        }
    }

    printf("\n=== Resumen ===\n");
    printf("Encendido al maximo: %d veces\n", contadorMaximo);
    printf("Brillo medio: %d veces\n", contadorMedio);
    printf("Apagado: %d veces\n", contadorApagado);
    printf("Lecturas invalidas: %d\n", contadorInvalido);

    return 0;
}
