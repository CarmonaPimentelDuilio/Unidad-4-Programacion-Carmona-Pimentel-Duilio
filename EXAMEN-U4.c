#include<stdio.h>
//funciones para calcular promedio
float calcularpromedio(float sumatoria,float totaldatos){
float promedio=(sumatoria/totaldatos);
return promedio;
}
//funcion para diagnosticar temperatura
void diagnosticoTemp(float PromTemp){
 if(PromTemp<18){
    printf("Temperatura baja\n");
 }
else if(18<= PromTemp && PromTemp<=30){
    printf("Temperatura adecuada\n");
}
else{
    printf("Temperatura alta\n");
}
}
//Funcion para diagnosticar humedad
void diagnosticoHum(float PromHum){
 if(PromHum<40){
    printf("Humedad baja\n");
 }
else if(40<= PromHum && PromHum<=70){
    printf("Humedad adecuada\n");
}
else{
    printf("Humedad alta alta\n");
}
}
//Funcion para diagnosticar Luz
void diagnosticoLuz(float PromLuz){
 if(PromLuz<300){
    printf("Luz Insuficiente\n");
 }
else if(300<= PromLuz && PromLuz<=800){
    printf("Luz adecuada\n");
}
else{
    printf("Luz alta\n");
}
}

int main(){
  int lecturas,i=1;
  float temp,hum,luz;
  //sumatorias
  float SumTemp=0,SumHum=0,SumLuz=0;
  //promedios
  float PromTemp,PromHum,PromLuz;
  printf("Ingrese la cantidad de lecturas\n");
  scanf("%d",&lecturas);

        for (int i=1;i<=lecturas;i++){
                printf("====Lectura %d====\n",i);
            printf("Ingrese la temperatura en grados C\n");
            scanf("%f",&temp);
            SumTemp=SumTemp+temp;
            printf("Ingrese la humedad relativa en porcentaje\n");
            scanf("%f",&hum);
            SumHum=SumHum+hum;
            printf("Ingrese el nivel de luz en unidad Lux\n");
            scanf("%f",&luz);
            SumLuz=SumLuz+luz;
        }
        printf("=======Salidas=======\n");
        //Salida de temperatura
      PromTemp=calcularpromedio(SumTemp,lecturas);
      printf("el promedio de la temperatura es: %f\n",PromTemp);
      diagnosticoTemp(PromTemp);
      //Salida de humedad
      PromHum=calcularpromedio(SumHum,lecturas);
      printf("El promedio de la humedaad es de: %f\n",PromHum);
      diagnosticoHum(PromHum);
      //Salida de luz
      PromLuz=calcularpromedio(SumLuz,lecturas);
      printf("El promedio de la luz es de: %f\n",PromLuz);
      diagnosticoLuz(PromLuz);

    if( 18<=PromTemp && PromTemp<=30
       &&
       40<=PromHum && PromHum<=70
       &&
       300<=PromLuz && PromLuz<=800){
        printf("El invernadero se encuentra en condiciones optimas");
    }
    else{
        printf("Reajustar invernadero");
    }
return(0);
}

