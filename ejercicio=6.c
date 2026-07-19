#include <stdio.h>

#define NUM_VALORES 10

// Funcion que valida que el ciclo de trabajo este entre 0 y 100
int validarPWM(float duty) {
    if (duty >= 0 && duty <= 100) {
        return 1; // valido
    }
    return 0; // invalido
}

// Funcion que clasifica la posicion del servomotor segun el duty cycle
void clasificarServo(float duty) {
    if (duty <= 30) {
        printf(" -> Giro minimo\n");
    } else if (duty <= 70) {
        printf(" -> Posicion media\n");
    } else {
        printf(" -> Giro maximo\n");
    }
}

int main() {
    float duty;
    int validas = 0;

    printf("=== Evaluacion de senales PWM para servomotor ===\n");

    for (int i = 1; i <= NUM_VALORES; i++) {
        printf("Valor %d - Ingrese ciclo de trabajo (%%): ", i);
        scanf("%f", &duty);

        if (validarPWM(duty)) {
            printf("Duty cycle: %.1f%%", duty);
            clasificarServo(duty);
            validas++;
        } else {
            printf("Duty cycle: %.1f%% -> Senal invalida\n", duty);
        }
    }

    printf("\nSenales validas registradas: %d de %d\n", validas, NUM_VALORES);

    return 0;
}
