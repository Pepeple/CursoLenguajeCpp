#include<stdlib.h>
#include<stdio.h>

int suma(int a, int b){

    int resultado;
    resultado = a+b;
    return resultado;
}
int resta(int a, int b){
    return a-b;
}
void imprimir(char a[]){


    printf("\n la cadena es: %s \n",a);
    
}
void funcion(){

    printf("\n soy una funcion");
    printf("\n tengo parametros");
    printf("\n tengo un retorno\n");

}
int main(){

    char a[20]= "hola daniela";

    int c = 4;
    int b = 5;

    int resultado = suma(c,b);
    int resultado2 = suma(2,2);

    printf("\n la suma es: %d",resultado);

    printf("\n la resta es: %d",resta(4,5));


    imprimir(a);

    funcion();

    system("pause");

    return 0;
}