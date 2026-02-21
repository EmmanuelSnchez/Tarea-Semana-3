//Ejercicio de Double No. 5//
#include <iostream>
// La librería para poder utilizar cin y cout
using namespace std;
// Para poder usar cout y cin sin std::
int main() {
   //Declaramos variable tipo int y double//
   int Cantidad;
   double precio, total;
//Pedimos el precio del producto//
cout << "!Ingrese el precio del producto:";
cin >> precio;
//Pedimos la cantida que se compro//
cout << "Ingrese la cantidad que compro:";
cin >> Cantidad;
//Hacemos el calculo del total//
total = precio * Cantidad;
//Se muestra el toral a pagar//
cout <<"El total a pagar:" << total << endl;
    return 0;
      // Finalizacion del programa
      }