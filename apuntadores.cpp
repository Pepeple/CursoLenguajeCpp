#include<iostream>
#include<conio.h>

using namespace std;
//apuntadores como parametro
void imprimir(int *puntero){
    cout<<*puntero<<endl;
}

//arreglo como parametro
void incrementarArreglo(int arreglo[5]){
    for (int i = 0; i < 5; i++)
    {
        arreglo[i] = arreglo[i]+1;
    }
    
}

//arreglo como retorno
int* retornarArreglo(int arreglo[5]){
    return arreglo;
}

int main(){
    //apuntadores
    int a = 5;
    int *puntero = &a;
    cout<<*puntero<<endl;
    cout<<puntero<<endl;

    imprimir(puntero);


    //apuntadores con arreglos
    int arreglo[5] = {1,2,3,4,5};
    int *puntero3 = arreglo;
    cout<<*puntero3<<endl;
    incrementarArreglo(arreglo);
    for (int i = 0; i < 5; i++)
    {
        cout<<arreglo[i]<<" ";
    }
    cout<<endl;

    // recorrer arreglo a traves de un apuntador
    int *puntero2 = retornarArreglo(arreglo);
    for (int i = 0; i < 5; i++)
    {
        cout<<*(puntero2+i)<<" ";
    }


    getch();
    return 0;
}