#include<iostream>
#include<conio.h>
using namespace std;
class persona{
    private:
    string nombre;
    string apellido;
    int edad;
    int altura;
    char genero;

    public:
    persona(string nombre, string apellido, int edad, int altura, char genero){
        this->nombre = nombre;
        this->apellido = apellido;
        this->edad = edad;
        this->altura = altura;
        this->genero = genero;
    }
    
    void correr(int cantidad){
        cout<<"corriendo: "<< cantidad <<" metros"<<endl;
        
    }
    void comer();
    
    void imprimir(){
        cout<<"el nombre es: "<<nombre<<endl;
        cout<<"el apellido es: "<<apellido<<endl;
        cout<<"la edad es: "<<edad<<endl;
        cout<<"la altura es: "<<altura<<endl;
        cout<<"el genero es: "<<genero<<endl;
    }
    
    persona& setnombre(string nombre){
        this->nombre = nombre;
        return *this;
    }
    void mostrardireccion(persona* persona){
        cout<<persona<<endl;
    }
    
};

//constructor tambien se puede poner aqui
// persona::persona(string nombre, string apellido, int edad, int altura, char genero){

//     cout<<this<<endl;

//     this->nombre = nombre;
//     this->apellido = apellido;
//     this->edad = edad;
//     this->altura = altura;
//     this->genero = genero;

// }

void persona::comer(){
    cout<<"comiendo"<<endl;
    cout<<endl;
    correr(99);

}

int main(){

    persona persona1("Eduardo", "Perez", 20, 175, 'M');

    persona *p = &persona1;
    
    persona1.comer();

    persona1.imprimir();
    persona1.imprimir();
    persona1.correr(1000);
    persona1.comer();
    persona1.setnombre("Fernando").imprimir();
    persona1.mostrardireccion(p);
    getch();
    return 0;

}

