//Ejercio de float No.3//
#include <iostream>
// La librería para poder utilizar cin y cout
using namespace std;
// Para poder usar cout y cin sin std:://
int main() {
//Declaramos variables tipo float para tener decimales//
float peso, estatura, IMC;
//Pedimos su estatura en metros//
cout << "Ingrese su estatura en metros:";
cin >> estatura;
//Pedimos su peso en kilogramos//
cout <<"Ingrese su peso en kilogramos:";
cin >> peso;
//Calculamos el IMC con la respectiva formula//
IMC= peso / (estatura * estatura);
//Mostramos el resultado//
cout << "Su IMC es:" << IMC << endl;
    return 0;
      // Finalizacion del programa//
      }