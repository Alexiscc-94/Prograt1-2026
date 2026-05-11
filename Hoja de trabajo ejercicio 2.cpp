#include <iostream>
using namespace std;

int main()
{
    cout << "Ingrese un numero para determinar si es par o impar: " << endl;

    int arrayNumero[10];


    for (int i = 0; i < 10; i++) {
        cout << "Ingresa numero: " << endl;
        cin >> arrayNumero[i];
    }


    for (int i = 0; i < 10; i++) {
        if (arrayNumero[i] % 2 == 0) {
            cout << arrayNumero[i] << "Numero par" << endl;
        }
        else {
            cout << arrayNumero[i] << "Numero impar" << endl;
        }
    }

}