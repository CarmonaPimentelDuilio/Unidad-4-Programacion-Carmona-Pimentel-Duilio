#include<stdio.h>

void menu(int opcion){
 switch(opcion){
 case 1:
     printf("primera opcion del menu") ;
        break;
 case 2:
        printf("segunda opcion del menu");
        break;
 case 3:
    printf("Tercera opcion del menu");
    break;
    default:
    printf("esa opcion no esta disponible primo");
 }
}

int main(){
int opc;
printf("===MENU===\n");
printf("Seleccione su opcion\n");
scanf("%d",&opc);
menu(opc);



return(0);
}
