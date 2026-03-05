#include <stdio.h>
#include <stdlib.h>

int main()
{
    int num1;
    int num2;
    int suma;

    printf("ingrese un numero: ");
    scanf("%i"  ,&num1);
    printf("ingrese otro numero: ");
    scanf("%i" , &num2);

    suma=num1+num2;

    printf("la suma de los numeros es: %i",suma);


}
