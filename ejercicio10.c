#include<stdio.h>
void diagnostico(float voltaje){

if(voltaje<4){
    printf("Bateria baja");
}
else if(4<=voltaje && voltaje<=8){
    printf("bateria normal");
}
else if(8<voltaje && voltaje<=12){
    printf("Bateria cargada");
}
else{
    printf("Bateria con energia inusual");
}
}
int main(){
float v;
printf("Ingrese la el voltaje de la bateria en Volts\n");
scanf("%f",&v);
diagnostico(v);
return(0);
}
