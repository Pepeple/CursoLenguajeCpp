#include<iostream>
#include<conio.h>

using namespace std;

struct persona
{
    string nombre;
    string apellido;
    int edad;
    int altura;
    char genero;

    
   

}persona1,persona2={"daniela","vazquez",20,155};

struct personajesdelol
{
    string nombre;
    string region;
    int fecha[3];
    bool barra;
    string linea;

    
}personaje1={"lux","demacia",{19,10,2010}, true ,"mid/sup/adc"},
personaje2={"diana","Targon",{7,8,2012}, true ,"jg/mid"},
personaje3={"garen","demacia",{27,4,2010}, false ,"top"};




int main(){
    //tambien se puede crear aqui
    //struct persona persona1,persona2;

    //Estas son operaciones sin sentido para ejemplicar como usar los datos de la estructura
    int mulsinsentido;
    bool opesinsentido;
    persona2.altura=185;
    personaje1.fecha[2]++;
    mulsinsentido = personaje2.fecha[0] * personaje2.fecha[1];
    opesinsentido = personaje3.barra || personaje2.barra;
    cout<<"la multiplicacion es: "<<mulsinsentido<<endl;
    cout<<"la operacion es: "<<opesinsentido<<endl;



    persona1.altura = 175;
    persona1.nombre = "Eduardo";
    persona1.apellido = "Perez";
    persona1.edad = 20;
    cout<<"el nombre es: "<< persona1.nombre <<endl;
    cout<<"el apellido es: "<<persona1.apellido<<endl;
    cout<<"la edad es: "<<persona1.edad<<endl;
    cout<<"la altura es: "<<persona1.altura<<endl;
    cout<<"\n \n \nel nombre es: "<<persona2.nombre<<endl;
    cout<<"el apellido es: "<<persona2.apellido<<endl;
    cout<<"la edad es: "<<persona2.edad<<endl;
    cout<<"la altura es: "<<persona2.altura<<endl;

    

    cout<<"PERSONAJES DE LOL(VIVA LOL) \n \n"<<endl;
    cout<<"PERSONAJE 1 "<<endl;
    cout<<"el nombre es: "<<personaje1.nombre<<endl;
    cout<<"la region es: "<<personaje1.region<<endl;
    cout<<"la fecha es: "<<personaje1.fecha[0]<<" "<<personaje1.fecha[1]<<" "<<personaje1.fecha[2]<<endl;
    cout<<"tiene mana o energia: "<<personaje1.barra<<endl;
    cout<<"la linea es: "<<personaje1.linea<<endl;
    cout<<"PERSONAJE 2 "<<endl;
    cout<<"el nombre es: "<<personaje2.nombre<<endl;
    cout<<"la region es: "<<personaje2.region<<endl;
    cout<<"la fecha es: "<<personaje2.fecha[0]<<" "<<personaje2.fecha[1]<<" "<<personaje2.fecha[2]<<endl;
    cout<<"tiene mana o energia: "<<personaje2.barra<<endl;
    cout<<"la linea es: "<<personaje2.linea<<endl;
    cout<<"PERSONAJE 3 "<<endl;
    cout<<"el nombre es: "<<personaje3.nombre<<endl;
    cout<<"la region es: "<<personaje3.region<<endl;
    cout<<"la fecha es: "<<personaje3.fecha[0]<<" "<<personaje3.fecha[1]<<" "<<personaje3.fecha[2]<<endl;
    cout<<"tiene mana o energia: "<<personaje3.barra<<endl;
    cout<<"la linea es: "<<personaje3.linea<<endl;
    getch();
    return 0;
}