#include<iostream>
#include<conio.h>
using namespace std;
void incrementar(int &pas);

//apuntadores como parametro
void imprimir(int *puntero){
    cout<<*puntero<<endl;
}
//Arreglo como parametro no crea una copia(mismo espacio de memoria)
void incrementarArreglo(int arreglo[5]){
    for (int i = 0; i < 5; i++)
    {
        arreglo[i]++;
    }
    
}
//Cuando es un variable crea un copia
void incrementarb(int b){
    b++;
}
//arreglo como retorno
int* retornarArreglo(int arreglo[5]){
    return arreglo;
}
int main(){
    //apuntadores
    int a = 5;
    int *puntero = &a;
    cout<<puntero<<endl;
    cout<<*puntero<<endl;

    imprimir(puntero);

    //apuntadores con arreglos
    int arreglo[5] = {0,0,0,0,0};
    int *puntero3 = arreglo;
    cout<<"Puntero 3 imprime la primera posicion del arreglo:"<<*puntero3<<endl; //imprime nadamas el 0 de la primera posicion
    incrementarArreglo(arreglo);
    cout<<"valor de arreglo[0] despues de incrementar:"<<arreglo[0]<<endl; // imprime 1 porque se le paso el arreglo(que funciona como apuntador)
    // for (int i = 0; i < 5; i++)
    // {
    //     cout<<arreglo[i]<<" ";
    // }
    int b=0;
    incrementarb(b);
    cout<<"valor de b(no incremento):"<<b<<endl;//imprime 0 porque no se le paso el apuntador

    // recorrer arreglo a traves de un apuntador
    int arreglo2[5] = {1,2,3,4,5};
    int *puntero2 = retornarArreglo(arreglo2);
    cout<<puntero2<<endl;
    cout<<*(puntero2 )<<endl; //*(0x61fed6)
    for (int i = 0; i < 5; i++)
    {
        cout<<puntero2+i<<" "<<*(puntero2+i)<<" "<<endl;

    }
    
    //paso por referencia
    int d = 5;
    incrementar(d);
    cout<<"el valor de d es: "<<d<<endl;

    int e = 5;
    incrementar(e);
    cout<<"el valor de e es: "<<e<<endl;


    getch();
    return 0;
}

//funcion de paso por referencia
void incrementar(int &d){
    d++;
}