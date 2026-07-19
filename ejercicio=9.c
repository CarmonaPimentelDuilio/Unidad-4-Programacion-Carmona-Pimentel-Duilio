#include <stdio.h>

// Funcion que calcula el limite inferior aceptable
float limiteInferior(float nominal, float tolerancia) {
    return nominal - (nominal * tolerancia / 100.0);
}

// Funcion que calcula el limite superior aceptable
float limiteSuperior(float nominal, float tolerancia) {
    return nominal + (nominal * tolerancia / 100.0);
}

// Funcion que evalua si una resistencia es aceptada o rechazada
// 1 = aceptada, 2 = rechazada valor bajo, 3 = rechazada valor alto
int evaluarResistencia(float medida, float min, float max) {
    if (medida < min) {
        return 2;
    } else if (medida > max) {
        return 3;
    } else {
        return 1;
    }
}

int main() {
    float nominal, tolerancia;
    int cantidad;
    float medida;
    float min, max;
    int resultado;
    int aceptadas = 0;

    printf("=== Control de calidad de resistencias por tolerancia ===\n");
    printf("Ingrese el valor nominal de la resistencia (ohms): ");
    scanf("%f", &nominal);
    printf("Ingrese la tolerancia (%%): ");
    scanf("%f", &tolerancia);
    printf("Ingrese cuantas resistencias se evaluaran: ");
    scanf("%d", &cantidad);

    min = limiteInferior(nominal, tolerancia);
    max = limiteSuperior(nominal, tolerancia);

    printf("Rango aceptable: %.2f ohms a %.2f ohms\n\n", min, max);

    for (int i = 1; i <= cantidad; i++) {
        printf("Resistencia %d - Ingrese valor medido (ohms): ", i);
        scanf("%f", &medida);

        resultado = evaluarResistencia(medida, min, max);

        switch (resultado) {
            case 1:
                printf(" -> Resistencia aceptada\n");
                aceptadas++;
                break;
            case 2:
                printf(" -> Rechazada: valor bajo\n");
                break;
            case 3:
                printf(" -> Rechazada: valor alto\n");
                break;
        }
    }

    printf("\n=== Resumen ===\n");
    printf("Resistencias aceptadas: %d de %d\n", aceptadas, cantidad);

    return 0;
}
