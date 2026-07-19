#include<stdio.h>

float calcularPotencia(float voltaje,float corriente){
 float potencia=voltaje*corriente;

return potencia;
}
int main(){
    float voltaje,corriente;
    float resultado;
printf("ingrese la corriente en amperes\n");
scanf("%f",&corriente);
printf("ingrese el voltaje\n");
scanf("%f",&voltaje);
resultado=calcularPotencia(voltaje,corriente);
printf("La potencia es de %f W",resultado);
return 0;
}
