 //Ejercicio Float No. 4//
 #include <iostream>
// La librería para poder utilizar cin y cout
using namespace std;
// Para poder usar cout y cin sin std::
int main() {
   //Declaromos nuestras variables decimales//
   float base, altura, area;
   //Solicitamos la base//
   cout <<"Ingrese la base del triangulo: ";
   cin >> base;
   //Solicitamos la altura//
   cout <<"Ingrese la altura del triangulo: ";
   cin >> altura;
   //Calculamos el area//
   area = (base * altura) / 2;
   //Lanzamos el resultado//
   cout << "El area del triangulo es:" << area << endl;
   return 0;
 // Finalizacion del programa//
 }