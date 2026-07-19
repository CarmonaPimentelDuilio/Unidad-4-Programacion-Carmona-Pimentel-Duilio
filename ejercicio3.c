#include<stdio.h>

float conversion(float gradosC){
float gradosF=(gradosC*1.8)+32;
return gradosF;
}
int main(){
 float Cgrados,Fgrados;
 printf("Ingrese los grados C\n");
 scanf("%f",&Cgrados);
Fgrados=conversion(Cgrados);
printf("La conversion es de: %f",Fgrados);



}
