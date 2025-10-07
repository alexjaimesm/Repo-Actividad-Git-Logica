#include <iostream>
#include <cmath>
#define _USE_MATH_DEFINES
using namespace std;

int main() {

	double h, t, g=9.8;

	cout << "Ingrese la altura h desde la que se suelta el objeto (en metros): ";
	cin >> h;

	t = sqrt((2 * h) / g);

	cout << "El tiempo de caida es de: " << t << " segundos" << endl;


	/*#9
	cout << "Los primeros 10 numeros naturales impares son:" << endl;

	for (int i = 1; i <= 10; i++) {
		cout << (2 * i - 1) << " ";
	}

	*/

	/* #8
	double velocidad, aceleracion, tiempo, distancia;

	cout << "Ingrese la velocidad inicial en (m/s): ";
	cin >> velocidad;

	cout << "Ingrese la aceleracion en (m/s^2): ";
	cin >> aceleracion;

	cout << "Ingrese el tiempo en (s): ";
	cin >> tiempo;

	distancia = (velocidad * tiempo) + (0.5 * aceleracion * tiempo * tiempo);

	cout << "La distancia recorrida es: " << distancia << " metros." << endl;
	*/


	/* #7
	double num1, num2, num3, mayor;

	cout << "Ingrese los tres numeros: " <<endl;
	cin >> num1 >> num2 >> num3;
	mayor = num1;
	if (num2 > mayor) {
		mayor = num2;
	}
	if (num3 > mayor) {
		mayor = num3;
	}
	cout << "El numero mayor es: " << mayor << endl;
	*/


	/*#6
	double numeros[10], suma = 0, promedio;

	cout << "Ingrese los 10 numeros para calcular el promedio: " << endl;
	for (int i = 0; i < 10; i++) {
		cin >> numeros[i];
		suma += numeros[i];
	}
	promedio = suma / 10;
	cout << "El promedio de los 10 numeros es: " << promedio << endl;
	cout << "La suma de los 10 numeros es: " << suma;
	*/
	/* #5
	double n1, n2, n3, promedio;
	cout << "Ingrese los 3 numeros para calcular su promedio " << endl;
	cin >> n1 >> n2 >> n3;
	promedio = (n1 + n2 + n3) / 3;
	cout << "El promedio de los 3 numeros es: " << promedio;
	/*

	/* #4
	double num;

	cout << "Ingrese el numero" << endl;
	cin >> num;

	if (num < 0) {
		cout << "El numero es negativo";
	}
	else {
		cout << "El numero es positivo";
	}
	*/

	/* #3
	double secs, horas;

	cout << "Ingrese la cantidad en segundos" << endl;
	cin >> secs;
	horas = secs / 3600;
	cout << secs << " segundos equivalen a " << horas << " horas";
	*/

	/* #1
	string nombre;

	cout << "Cual es tu nombre " << endl;
	cin >> nombre;

	cout << "Hola " << nombre;
	/*
	/* #2
	int a;
	cout << "Ingrese el numero que quiere elevar al cuadrado" << endl;
	cin >> a;
	cout << a << " al cuadrado es: " << a * a;
	*/

}