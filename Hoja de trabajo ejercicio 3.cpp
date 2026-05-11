#include <iostream>
using namespace std;

int main()
{
    int arrayNumero[20];
    int numeroBuscar;
    bool encontrado = false;

  
    for (int i = 0; i < 20; i++) {
        cout << "Ingresa el numero " << i + 1 << ": ";
        cin >> arrayNumero[i];
    }



    cout << "Ingrese el numero que desea buscar: ";
    cin >> numeroBuscar;

    for (int i = 0; i < 20; i++) {
        if (arrayNumero[i] == numeroBuscar) {
            encontrado = true;
            break; 
        }
    }

    cout << "El resultado de su busqueda" << endl;
    if (encontrado) {
        cout << "Numero encontrado" << endl;
    }
    else {
        cout << "Numero no encontrado" << endl;
    }

}

