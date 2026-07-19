#include <stdio.h>

// Funcion que diagnostica la continuidad segun la resistencia medida
// 1 = continuidad correcta, 2 = posible falso contacto, 3 = linea abierta, 0 = lectura invalida
int diagnosticarContinuidad(float resistencia) {
    if (resistencia < 0) {
        return 0;
    } else if (resistencia <= 2) {
        return 1;
    } else if (resistencia <= 10) {
        return 2;
    } else {
        return 3;
    }
}

// Funcion que calcula el porcentaje de lineas aprobadas
float calcularPorcentaje(int aprobadas, int total) {
    if (total == 0) {
        return 0;
    }
    return ((float)aprobadas / total) * 100.0;
}

int main() {
    int numLineas;
    float resistencia;
    int diagnostico;
    int aprobadas = 0;

    printf("=== Prueba de continuidad en arnes de cables ===\n");
    printf("Ingrese cuantas lineas del arnes se revisaran: ");
    scanf("%d", &numLineas);

    for (int i = 1; i <= numLineas; i++) {
        printf("Linea %d - Ingrese resistencia medida (ohms): ", i);
        scanf("%f", &resistencia);

        diagnostico = diagnosticarContinuidad(resistencia);

        switch (diagnostico) {
            case 1:
                printf(" -> Continuidad correcta\n");
                aprobadas++;
                break;
            case 2:
                printf(" -> Posible falso contacto\n");
                break;
            case 3:
                printf(" -> Linea abierta\n");
                break;
            default:
                printf(" -> Lectura invalida\n");
                break;
        }
    }

    float porcentaje = calcularPorcentaje(aprobadas, numLineas);

    printf("\n=== Resumen ===\n");
    printf("Lineas que pasaron la prueba: %d de %d\n", aprobadas, numLineas);
    printf("Porcentaje de lineas aprobadas: %.2f%%\n", porcentaje);

    return 0;
}
