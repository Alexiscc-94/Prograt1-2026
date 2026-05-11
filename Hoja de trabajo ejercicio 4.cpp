#include <iostream>
using namespace std;

int main()
{
	string arrayNombre[10];

    for (int i = 0; i < 10; i++) {
        cout << "ingresa nombres: " << endl;
        cin >> arrayNombre[i];
    }

    cout << "Nombres ordenados normal" << endl;
    for (int i = 0; i < 10; i++) {
        cout << "Nombre No. " << i + 1 << ": " << arrayNombre[i] << endl;
    }

    cout << " " << endl;
    cout << "Nombres ordenados inversamente" << endl;
    for (int i = 9; i >= 0; i--) {
        cout << "Nombre No. " << i + 1 << ": " << arrayNombre[i] << endl;
    }


}

