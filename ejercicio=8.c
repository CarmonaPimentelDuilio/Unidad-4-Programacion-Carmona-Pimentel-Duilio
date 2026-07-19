#include <stdio.h>

#define NUM_CICLOS 5

// Funcion que calcula el tiempo de luz verde segun el numero de vehiculos
// (ejemplo: 2 segundos por vehiculo, con un minimo de 10 segundos)
int calcularTiempoVerde(int vehiculos) {
    int tiempo = vehiculos * 2;
    if (tiempo < 10) {
        tiempo = 10;
    }
    return tiempo;
}

// Funcion que clasifica el trafico segun el numero de vehiculos
void clasificarTrafico(int vehiculos) {
    if (vehiculos <= 5) {
        printf(" -> Trafico bajo\n");
    } else if (vehiculos <= 15) {
        printf(" -> Trafico medio\n");
    } else if (vehiculos <= 30) {
        printf(" -> Trafico alto\n");
    } else {
        printf(" -> Congestion\n");
    }
}

int main() {
    int vehiculos;
    int tiempoVerde;
    int sumaVehiculos = 0;

    printf("=== Semaforo inteligente con conteo vehicular ===\n");

    for (int i = 1; i <= NUM_CICLOS; i++) {
        printf("Ciclo %d - Ingrese numero de vehiculos detectados: ", i);
        scanf("%d", &vehiculos);

        // Validacion: el numero de vehiculos no debe ser negativo
        if (vehiculos < 0) {
            printf("Valor invalido, se toma como 0 vehiculos.\n");
            vehiculos = 0;
        }

        tiempoVerde = calcularTiempoVerde(vehiculos);
        printf("Vehiculos: %d | Tiempo de luz verde: %d segundos", vehiculos, tiempoVerde);
        clasificarTrafico(vehiculos);

        sumaVehiculos += vehiculos;
    }

    float promedio = (float)sumaVehiculos / NUM_CICLOS;
    printf("\nPromedio de vehiculos por ciclo: %.2f\n", promedio);

    return 0;
}
