#include <iostream>
using namespace std;

int main()
{
    int matriz[4][4] = {0};

    int filaMina = 1;
    int columMina = 0;
    matriz[filaMina][columMina] = 1;

    int fila, columna;
    bool encontrado = false;

    cout << "BUSCA MINAS" << endl;

    for (int intento = 1; intento <= 5; intento++) {
        cout << endl;
        cout << "Intento " << intento << " de 5" << endl;

        cout << "Ingrese fila (1-4): ";
        cin >> fila;

        cout << "Ingrese columna (1-4): ";
        cin >> columna;

        fila--;
        columna--;

        if (matriz[fila][columna] == 1) {
            cout << "Encontraste la Mina Perdiste." << endl;
            encontrado = true;
            break;
        }
        else {
            cout << "No hay mina aqui" << endl;
        }
    }

    if (!encontrado) {
        cout << endl;
        cout << "lo lograste. No encontraste la mina" << endl;
    }
}

