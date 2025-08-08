#include<stdio.h>
#include<stdlib.h>
#include<math.h>
#include<string.h>

int main()
{
    // int i=0;
    // //while
    // while(i<10)
    // { 
    //     printf("%d\n",i);
    //     i++;
    // }
    // i=0;

    // // do while
    // do
    // {
    //     printf("%d\n",i);
    //     i++;
    // } while (i<10);

    // //for
    // for(  i=9  ;  i >= 0  ;  i-- )
    // {
    //     printf("%d\n",i);
    // }

    // //Solucion del probrema pero con while
    // i=9;
    // while (i>=0)
    // {
    //     printf("%d\n",i);
    //     i--;
    // }
    
    // //break
    // for(  i=0  ;  i<10  ;  i++ )
    // {
    //     if(i==5)
    //     {
    //         printf("break\n");
    //         break;
    //     }
    //     printf("%d\n",i);
    // }

    // // continue
    // for(  i=0  ;  i<10  ;  i++ )
    // {
    //     if(i==5)
    //     {
    //         printf("continue\n");
    //         continue;
    //     }
    //     printf("%d\n",i);

    // }

    // //switch
    // char salir = 'n';
    // do
    // {
    //     printf("Ingrese un numero: ");
    //     scanf("%d",&i);

    //     switch (i)
    //     {
    //     case 3:
    //         printf("cero\n");
    //         break;
    //     case 1:
    //         printf("uno\n");
    //         break;
    //     case 2:
    //         printf("dos\n");
    //         break;
    //     default:
    //         printf("otro\n");
    //         break;
    //     }

    //     printf("quieres salir? s/n\n");
    //     scanf(" %c",&salir);
    // } while (salir!='s');

    // //potencia
    // int i=0,j=0;
    // float v1=0,v2=1;
    // printf("ingrese un numero: ");
    // scanf("%f",&v1);
    // printf("ingrese la potencia: ");
    // scanf("%d",&j);
    // for(i=0;i<j;i++)
    // {
    //     v2=v2*v1;
    // }
    

    // printf("la potencia es: %f",v2);


    // arreglo unidimencional
    char palabra[20];
    printf("ingrese una palabra: ");
    scanf("%s",palabra);
    printf("la palabra es: %s",palabra);
    //arreglo bidimencional
    int tabla[10][10];
    // tabla[0][0] = 0;
    // tabla[0][1] = 1;
    // tabla[1][0] = 1;
    // tabla[1][1] = 1;
    for(int i = 0; i < 10; i++)
    {
        for (int j = 0; j < 10; j++)
        {
            tabla[i][j] = i*j;

        }
    //    tabla[0][i] = i;
    //    tabla[1][i] = i;
    //    tabla[2][i] = i;
    }
    for(int i = 0; i < 10; i++)
    {
        for (int j = 0; j < 10; j++)
        {
            printf("%d ",tabla[i][j]);
        }
        printf("\n");
    }
   char palabra2[10]= "hola";
   int numero[10] = {0,10,200,3,4,5,6,7,8,9};
   printf("la palabra es: %s", palabra2);
    system("cls");
    system("pause");
    return 0;
}


