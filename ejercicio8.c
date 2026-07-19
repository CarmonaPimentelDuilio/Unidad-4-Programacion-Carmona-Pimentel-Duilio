#include<stdio.h>
void ParImpar(int numero){
     if(numero%2==0){
printf("numero par");
}
else{
    printf("Numero impar");
}

}
int main(){
int n;
printf("ingrese su numero\n");
scanf("%d",&n);
ParImpar(n);
return(0);
}


