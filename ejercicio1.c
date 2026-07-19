#include <stdio.h>
float Sumafuncion(float num1,float num2){
 float sumatoria=num1+num2;

return sumatoria;
}


int main(){
    float no1,no2;
    float total;
printf("ingrese los dos numeros a sumar\n");
scanf("%f %f",&no1,&no2);
total= Sumafuncion(no1,no2);
printf("El resultado es de %f",total);
return 0;
}
