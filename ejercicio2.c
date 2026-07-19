#include <stdio.h>
float calcularArea(float base,float altura){
 float area=base*altura;

return area;
}


int main(){
    float bas,alt;
    float resultado;
printf("ingrese la base\n");
scanf("%f",&bas);
printf("ingrese la altura\n");
scanf("%f",&alt);
resultado=calcularArea(bas,alt);
printf("El resultado es de %f",resultado);
return 0;
}
