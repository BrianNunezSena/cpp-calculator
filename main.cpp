#include <iostream>
#include <vector>

using namespace std;

float resultado;
int cantidadDeNumeros; 

void menu();
void suma();
void resta();
void multiplicacion();
void division();
void limpiarPantalla();
void numerosDeseados();

int main(){
int opcion;

do {
menu();
cin >> opcion;

switch (opcion){

case 1:
suma();
break;

case 2:
resta();
break;

case 3:
multiplicacion();
break;

case 4:
division();
break;

case 5:
cout << "\nSaliendo de la calculadora." << "\n";
break;

default:
cout << "\nOpcion '" << opcion << "' invalida. Favor introducir opciones 1-5:" << "\n\n";
break;
}
} while (opcion != 5);

return 0;
}

void menu(){

cout << "Calculadora" << endl;
cout << "\n1: Suma" << endl;
cout << "2: Resta" << endl;
cout << "3: Multiplicacion" << endl;
cout << "4: Division" << endl;
cout << "5: Salir" << endl;
cout << "\nSeleccione una opcion (1-5): ";

}

void numerosDeseados(){
cout << "\nCuantos numeros desea ingresar? ";
cin >> cantidadDeNumeros;

return;
}

void suma(){
limpiarPantalla();
cout << "-- SUMA --" << endl;
numerosDeseados();

vector<float> numero(cantidadDeNumeros);
resultado = 0;
for (int contador = 0; contador < cantidadDeNumeros; contador++) {
cout << "\nIngrese el numero " << contador + 1 << ": ";
cin >> numero[contador];
resultado += numero[contador];
}
cout << "\nEl resultado de la suma es: " << resultado << endl;
}

void resta(){
limpiarPantalla();
cout << "-- RESTA --" << endl;
numerosDeseados();

vector<float> numero(cantidadDeNumeros);
resultado = 0;
for (int contador = 0; contador < cantidadDeNumeros; contador++) {
cout << "\nIngrese el numero " << contador + 1 << ": ";
cin >> numero[contador];
if (contador == 0) {
resultado = numero[contador];
} else {
resultado -= numero[contador];
}
}
cout << "\nEl resultado de la resta es: " << resultado << endl;
}

void multiplicacion(){
limpiarPantalla();

vector<float> numero(cantidadDeNumeros);
resultado = 0;
cout << "-- MULTIPLICACION --" << endl;
numerosDeseados();
resultado = 1;
for (int contador = 0; contador < cantidadDeNumeros; contador++) {
cout << "\nIngrese el numero " << contador + 1 << ": ";
cin >> numero[contador];
resultado *= numero[contador];
}
cout << "\nEl resultado de la multiplicacion es: " << resultado << endl;
}

void division(){
limpiarPantalla();
cout << "-- DIVISION --" << endl;
numerosDeseados();

vector<float> numero(cantidadDeNumeros);
resultado = 0;
for (int contador = 0; contador < cantidadDeNumeros; contador++) {
cout << "\nIngrese el numero " << contador + 1 << ": ";
cin >> numero[contador];
if (contador == 0) {
resultado = numero[contador];
if (numero[contador] != 0) {
resultado /= numero[contador];
} else {
cout << "\nDivision por cero no permitida." << "\n\n";
return;}
}
}
cout << "\nEl resultado de la division es: " << resultado << endl;
}

void limpiarPantalla(){
system("cls");
}