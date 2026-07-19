#include <stdio.h>
float calcularPromedio(float calficacion1,float calificacion2,float calificacion3){
 float promedio=(calficacion1+calificacion3+calificacion2)/3;
return promedio;
}


int main(){
    float calf1,calf2,calf3;
    float resultado;
printf("ingrese las 3 califcaciones\n");
scanf("%f %f %f",&calf1,&calf2,&calf3);
resultado=calcularPromedio(calf1,calf2,calf3);
printf("El promedio es de %f",resultado);
return 0;
}
