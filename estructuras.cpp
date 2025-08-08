#include<iostream>
using namespace std;
struct persona
{
    string nombre;
    string apellido;
    int edad;
}persona1,persona2={"daniela","ramirez",20};



int main(){
    //tambien se puede crear aqui
    //struct persona persona1,persona2;
    

    persona1.nombre = "Eduardo";
    persona1.apellido = "Perez";
    persona1.edad = 20;

    cout<<"el nombre es: "<<persona1.nombre<<endl;
    cout<<"el apellido es: "<<persona1.apellido<<endl;
    cout<<"la edad es: "<<persona1.edad<<endl;

    cout<<"el nombre es: "<<persona2.nombre<<endl;
    cout<<"el apellido es: "<<persona2.apellido<<endl;
    cout<<"la edad es: "<<persona2.edad<<endl;

    return 0;
}