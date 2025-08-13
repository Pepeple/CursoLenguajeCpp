#include<iostream>
#include<string>
using namespace std;

void funcion();
int suma(int a, int b);



//tambien se puede crear aqui arriba
int resta(int a, int b){

    return a-b;
}

int main(){

    //tipos de datos
    int a = 5; //0x0000;
    float b = 5.5; //0x0000;
    double c = 5.5; 
    char d = 'a'; //0x00;
    string e = "hola";


    //como leer y escribir en la consola
    string nombre;
    cout<<"ingresa un numero: ";        
    cin>>a;
    cout<<"el valor de a es: " << a <<" ese fue el valor de a"<< endl;
    cout<<"\ningresa tu nombre: ";
    cin>>nombre;                     //fernando (ramirez)
    //getline(cin,nombre);      // fernando ramirez mas cosas              

    //operadores (SIEMPRE DEVUELDEN VERDADO O FALSO)
    // >=
    // <=
    // ==
    // !=

    //operadores logicos
    // &&
    // ||
    // !
    bool v = (a==5);
    bool f = (a==4);
    bool r = (v || f);
    bool r2 = (v && f);
    bool r3 = !f;
    //condiciones
    // if-else
    if(!(((r2 || r) == false) && v)){

        cout<<"se cumple la condicion"<<endl;

    }
    else{
        cout<<"no se cumple la condicion"<<endl;

    }
    //switch
    switch(a)
    {
    case 1:
        cout<<"a es igual a 1"<<endl;
        break;
    case 2:
        cout<<"a es igual a 2"<<endl;
        break;
    default:        
        //aqui sino se cumple ninguna de las anteriores
        break;
    }
    //bucles
    //for
    for (int i = 0; i<10; i++)
    {
        cout<<i<<endl;
    }
    //while
    int i=0;
    while (i<10)
    {
        cout<<i<<endl;
        i++;
    }
    //do while
    i=0;
    do
    {
        cout<<i<<endl;
        i++;
    } while (i<10);


    //arreglos unidimencionales
    int arreglo[5] = {1,2,3,4,5};
    //recorer un arreglo unidimencional
    for (int i = 0; i < 5; i++)
    {
        cout<<arreglo[i]<<endl;

    }
    //arreglos bidimencionales
    int arreglo2[3][3] = {{1,2,3},{4,5,6},{7,8,9}};
    //recorer un arreglo bidimencional
    for (int d = 0; d < 3; d++)
    {
        for (int j = 0; j < 3; j++)
        {
            
            cout<<arreglo2[d][j]<<" ";

        }
        cout<<endl;
    }
    //llamar una funcion
    funcion();
    int sumaR = suma(10,10);
    cout<<"la suma es: "<< sumaR <<endl;
    int suma1=5,suma2=5;
    cout<<"la suma es: "<< suma(suma1,suma2) <<endl;
    cout<<"la suma es: "<< suma(2,2) <<endl;
    return 0;
}
//funciones
void funcion(){
    cout<<"soy una funcion"<<endl;
    cout<<"tengo parametros"<<endl;
    cout<<"tengo un retorno"<<endl;
}
int suma(int a, int b){
    
    return a+b;
}