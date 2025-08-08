#include<stdio.h>
#include<stdlib.h>
void imprimir(int arreglo[3][3]);
int editar(int arreglo[3][3] ,int arreglo2[3][3]);
void saludar();
int main()
{

    //arreglos bidimencionales
    int a[3][3] = {{1,2,3},{4,5,6},{7,8,9}};
    int b[3][3];
    int a[5] = {1,3,2,4,7};


    for(int i = 0; i < 3 ; i++)
        {
        for (int j = 0; j < 3; j++)
        {
            a[i][j] = b[i][j]+1;

            //a[i][j] = a[i][j] * 2;
            // a[i][j]*=2;
            // i=i+1
            // i++
            // suma=suma+a[i]
            // suma+=a[i]
        }
    }
    imprimir(a);
    printf("\n \n \n");
    imprimir(b);
    printf("\n \n \n");
    saludar();
    system("pause");

}

int editar(int arreglo[3][3], int arreglo2[3][3])
{

       for(int i = 0; i < 3 ; i++)
        {
        for (int j = 0; j < 3; j++)
        {
            arreglo[i][j] = arreglo2[i][j]+1;

            //a[i][j] = a[i][j] * 2;
            // a[i][j]*=2;
            // i=i+1
            // i++
            // suma=suma+a[i]
            // suma+=a[i]
        }
        }
        imprimir(arreglo);
        // no se puede renornar arreglos pendiente(se ocupan apuntadores)
        return 0;
}
void imprimir(int arreglo[3][3])
{
    for(int i=0; i < 3 ;i++)
    {
        for (int j = 0; j < 3; j++)
        {
            printf("     %d    ",arreglo[i][j]);
        }
        printf("\n");
    }
}
void saludar()
{
    printf("hola \n");
}