#include <stdio.h>

int main() {
    // declaraciones de variables
    printf("Hola, mundo\n");

    // variable String
    char binevenida[] = "Hola, soy Cesar\n";
    //el lenguaje C para imprimir una variable tipo String usa %s
    printf("%s\n", binevenida);

    // variable array de String
    // En Nombre indicamos que el array tenga 3 elementos, si hay menos de 3 elementos el compilador nos dara un error
    char *Nombre[3] = {"Cesar", "Jair", "Marcos"};
    printf("%s\n", Nombre[1]);

    // variable int
    int edad = 18;
    //el lenguaje C para imprimir una variable tipo int usa %d
    printf("Mi edad es: %d\n", edad);

    // variable long long int
    // Ingresamos lL al final del numero para indicarle al compilador que es una variable tipo long long int
    // la variable long long int puede almacenar numeros enteros muy grandes
    // Si ingresamos solo un int el compilador nos dara un error de desbordamiento o sino revolvera el numero de forma incorrecta
    long long int tel = 5613317136LL;
    //el lenguaje C para imprimir una variable tipo long long int usa %lld
    printf("MI telefono es: %lld\n", tel);

    // variable float
    float pi = 3.1416;
    //el lenguaje C para imprimir una variable tipo float usa %f ingresamos .2 para indicarle que solo queremos 2 decimales
    printf("El valor de pi es: %.2f\n", pi);

    // variable array
    int numeros[] = {11, 16, 18, 102, 2};
    //el lenguaje C para imprimir una variable tipo array usamos el nombre del array y el indice del elemento que queremos imprimir
    printf("El numero que escoguio Cesar es: %d\n", numeros[2]);

    //constante
    // la constante sirve para declarar una variable que no va a cambiar su valor
    const float gravedad = 9.81;
    printf("El valor de la gravedad es: %.2f\n", gravedad);
    return 0;
}