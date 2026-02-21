#include <iostream>
// La librería para poder utilizar cin y cout
using namespace std;
// Para poder usar cout y cin sin std::
int main() {
   //Declaramos la variables a utilizar//
   double monto, porcentaje, montonuevo;
   //Solicitamos El monto incial//
   cout <<"Ingrese el monto inicial:";
   cin >> monto;
   //Solicitamos el porcentaje que incrementara//
   cout << "Ingrese el porcentaje de incremento";
   cin >> porcentaje;
   //Realizamos el calculo del nuevo monto//
   montonuevo = monto + (monto * porcentaje / 100);
   //Mostramos el nuevo monto//
   cout << "El nuevo monto sera de: " << montonuevo << endl;
    return 0;
      // Finalizacion del programa
      }