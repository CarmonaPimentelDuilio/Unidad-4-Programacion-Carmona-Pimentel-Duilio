#include <stdio.h>

float calcularResistencia(float voltaje,float corriente){
 float resistencia=voltaje/corriente;

return resistencia;
}


int main(){
    float voltaje,corriente;
    float resultado;
printf("ingrese la corriente en amperes\n");
scanf("%f",&corriente);
printf("ingrese el voltaje\n");
scanf("%f",&voltaje);
resultado=calcularResistencia(voltaje,corriente);
printf("la resistencia es de %f",resultado);
return 0;
}
