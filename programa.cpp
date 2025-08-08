#include<iostream>
#include<conio.h>
#include<string>
//#include<stdio.h>
//#include<stdlib.h>
using namespace std;
void funcion();
char funcion2(int a, char b){
    return 'a';
}

int main(){

    int a;
    char b;
    bool c;
    float d;
    int arreglo[5] = {1,2,3,4,5};
    string nombre; //char nombre[20] = "nombre";
    cout<<"\n hola mundo "<<endl;                   //printf("hola mundo");
    cout<<"estoy aprendiendo c++"<<endl;
    cout<<"ingresa un numero: ";        
    cin>>a;                              //scanf("%d",&a);
    cout<<"el valor de a es: " << a <<" ese fue el valor de a"<< endl;
    cout<<"\ningresa tu nombre: ";
    cin>>nombre;   //fernando (ramirez)                         //para leer strings
    //getline(cin,nombre);   // fernando ramirez mas cosas              
    cout<<"tu nombre es: "<<nombre<<endl;
    if(a>10){
        cout<<"a es mayor a 10";
    }

    for(int i=0 ; i<5 ; i++){
        cout << arreglo[i] << " ";
    }

    while (a<10)
    {
       //codigo
    }
    funcion();
    
    getch();    //system("pause");
    return 0;
}

void funcion(){
    cout<<"funcion";
}