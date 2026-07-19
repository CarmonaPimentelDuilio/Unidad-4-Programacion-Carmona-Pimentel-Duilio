#include <stdio.h>

#define NUM_LECTURAS 6
#define PULSOS_POR_VUELTA 20

// Funcion que calcula RPM a partir de pulsos por segundo
// RPM = (pulsos por segundo / pulsos por vuelta) * 60
float calcularRPM(int pulsosPorSegundo) {
    float rpm = ((float)pulsosPorSegundo / PULSOS_POR_VUELTA) * 60.0;
    return rpm;
}

// Funcion que clasifica la velocidad segun la RPM
void clasificarRPM(float rpm) {
    if (rpm < 300) {
        printf(" -> Velocidad baja\n");
    } else if (rpm <= 900) {
        printf(" -> Velocidad normal\n");
    } else if (rpm <= 1500) {
        printf(" -> Velocidad alta\n");
    } else {
        printf(" -> Riesgo mecanico\n");
    }
}

int main() {
    int pulsos;
    float rpm;
    float sumaRPM = 0;

    printf("=== Calculo de RPM con pulsos de encoder ===\n");

    for (int i = 1; i <= NUM_LECTURAS; i++) {
        printf("Segundo %d - Ingrese pulsos por segundo: ", i);
        scanf("%d", &pulsos);

        rpm = calcularRPM(pulsos);
        printf("RPM calculada: %.2f", rpm);
        clasificarRPM(rpm);

        sumaRPM += rpm;
    }

    float promedio = sumaRPM / NUM_LECTURAS;
    printf("\nRPM promedio del periodo de prueba: %.2f\n", promedio);

    return 0;
}
