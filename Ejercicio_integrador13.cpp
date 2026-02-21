//Ejercicio Integrador No. 13
#include <iostream>
// La librería para poder utilizar cin y cout
using namespace std;
// Para poder usar cout y cin sin std::
int main() {
 //Declaramos todas los distintps tipos de variables que utilizaremos//
string nombre;
int edad;
float altura;
double precio;
char inicialap;
// Pedidos todos los datos necesarios al usuario//
cout << "Ingrese su nombre: ";
cin >> nombre;
cout << "Ingrese su edad: ";
cin >> edad;
cout << "Ingrese su altura: ";
cin >> altura;
cout << "Ingrese el precio del producto: ";
cin >> precio;
cout << "Ingrese la incial de su apellido";
cin >> inicialap;
//Mostramos todos los datos del usuario que nos brindo//
cout << "\n--- RESUMEN ---" << endl;
    cout << "Nombre: " << nombre << endl;
    cout << "Edad: " << edad << endl;
    cout << "Altura: " << altura << endl;
    cout << "Precio: " << precio << endl;
    cout << "Inicial del apellido: " << inicialap << endl;
    return 0;
      // Finalizacion del programa
      }