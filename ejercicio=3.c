#include <stdio.h>
#include <float.h>

// Funcion que clasifica la distancia
// 1 = peligro inmediato, 2 = precaucion, 3 = distancia segura, 4 = sin obstaculo cercano
int clasificarDistancia(float distancia) {
    if (distancia < 10) {
        return 1;
    } else if (distancia <= 30) {
        return 2;
    } else if (distancia <= 80) {
        return 3;
    } else {
        return 4;
    }
}

// Funcion que actualiza la distancia minima registrada
float obtenerMinimo(float actual, float nuevoValor) {
    if (nuevoValor < actual) {
        return nuevoValor;
    }
    return actual;
}

int main() {
    int numMediciones;
    float distancia;
    float minimo = FLT_MAX;
    int contadorPeligro = 0;
    int clasificacion;

    printf("=== Medicion de distancia con sensor ultrasonico ===\n");
    printf("Ingrese la cantidad de mediciones a realizar: ");
    scanf("%d", &numMediciones);

    for (int i = 1; i <= numMediciones; i++) {
        printf("Medicion %d - Ingrese distancia (cm): ", i);
        scanf("%f", &distancia);

        clasificacion = clasificarDistancia(distancia);

        switch (clasificacion) {
            case 1:
                printf(" -> Peligro inmediato\n");
                contadorPeligro++; // solo "peligro inmediato" cuenta como zona de peligro
                break;
            case 2:
                printf(" -> Precaucion\n");
                break;
            case 3:
                printf(" -> Distancia segura\n");
                break;
            case 4:
                printf(" -> Sin obstaculo cercano\n");
                break;
        }

        minimo = obtenerMinimo(minimo, distancia);
    }

    printf("\n=== Resumen ===\n");
    printf("Distancia minima registrada: %.2f cm\n", minimo);
    printf("Numero de mediciones en zona de peligro: %d\n", contadorPeligro);

    return 0;
}
