#include <iostream>
using namespace std;

int main()
{
    cout << "ingrese 5 de sus notas" << endl;

    float arrayNotas[5];

    for (int i = 0; i < 5; i++) {
        cout << "ingresa nota: " << endl;
        cin >> arrayNotas[i];
    }

    float sumatoria = 0;

    for (int i = 0; i < 5; i++) {
        sumatoria = sumatoria + arrayNotas[i];
    }

    // Promedio
    float promedio = sumatoria / 5;

    cout << "Su promedio de las 5 notas es: " << promedio << endl;

    // Notas ingresadas
    cout << " " << endl;
    cout << "Notas ingresadas:" << endl;
    for (int i = 0; i < 5; i++) {
        cout << "Nota " << i + 1 << ": " << arrayNotas[i] << endl;
    }

    //Nota mayor y menor ingresada
    float notaMayor = arrayNotas[0];
    float notaMenor = arrayNotas[0];

    for (int i = 1; i < 5; i++) {
        if (arrayNotas[i] > notaMayor) {
            notaMayor = arrayNotas[i];
        }

        if (arrayNotas[i] < notaMenor) {
            notaMenor = arrayNotas[i];
        }
    }
    cout << " " << endl;
    cout << "La nota mayor ingresada es: " << notaMayor << endl;
    cout << "La nota menor ingresada es: " << notaMenor << endl;
}
