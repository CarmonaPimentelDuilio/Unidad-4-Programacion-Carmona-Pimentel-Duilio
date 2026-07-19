#include<stdio.h>
void validarvoltaje(float voltaje){
 if(voltaje<5){
    printf("voltaje bajo");
 }
 else if(5<=voltaje && voltaje<=12){
    printf("voltaje normal");
 }
else{
    printf("voltaje alto,CUIDADO!!!!");
}
}
int main(){
    float voltaje;
 printf("Ingrese su voltaje\n");
 scanf("%f",&voltaje);
 validarvoltaje(voltaje);
}
