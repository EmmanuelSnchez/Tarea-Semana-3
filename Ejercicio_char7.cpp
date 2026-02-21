//Ejercicio char No. 7//
#include <iostream>
// La librería para poder utilizar cin y cout
using namespace std;
// Para poder usar cout y cin sin std::
int main() {
   //Declaramos variable de tipo char//
   char letra;
   //Solicitamos una letra//
   cout << "Ingrese una letra al azar";
   cin >> letra;
   //Muestramos la letra//
   cout << "La letra ingresada es: n" << letra << endl;
   //Mostramos la letra dada tres veces//
   cout << "Tres ves la letra: " << letra << letra << letra << endl;
   // Pasamos a mostrar el valor interno de la letra ingresasa//
    cout << "El valor numerico interno es: " << int(letra) << endl;
    return 0;
      // Finalizacion del programa
      }