#include <iostream>
using namespace std;

int main()
{
    int matriz[3][3];
    int sumaFila, sumaColumna;

    cout << "Ingrese los valores de la matriz 3x3:" << endl;

    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            cin >> matriz[i][j];
        }
    }

    cout << endl;
    cout << "Suma de filas:" << endl;

    for (int i = 0; i < 3; i++) {
        sumaFila = 0;
        for (int j = 0; j < 3; j++) {
            sumaFila += matriz[i][j];
        }
        cout << "Suma de fila " << i + 1 << " = " << sumaFila << endl;
    }

    cout << endl;
    cout << "Suma de columnas:" << endl;

    for (int j = 0; j < 3; j++) {
        sumaColumna = 0;
        for (int i = 0; i < 3; i++) {
            sumaColumna += matriz[i][j];
        }
        cout << "Columna " << j + 1 << " = " << sumaColumna << endl;
    }

}

