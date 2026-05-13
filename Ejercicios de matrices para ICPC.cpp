#include <iostream>
using namespace std;

int main() {

    const int almacenes = 6;
    const int productos = 15;

    int stock[almacenes][productos];
    int minimo[productos];

    cout << "=== INGRESO DE STOCK ===" << endl;

    for (int i = 0; i < almacenes; i++) {

        cout << "\nAlmacen " << i + 1 << endl;

        for (int j = 0; j < productos; j++) {

            cout << "Producto " << j + 1 << ": ";
            cin >> stock[i][j];
        }
    }

    cout << "\n=== UMBRAL MINIMO ===" << endl;

    for (int j = 0; j < productos; j++) {

        cout << "Minimo producto " << j + 1 << ": ";
        cin >> minimo[j];
    }

    for (int j = 0; j < productos; j++) {

        for (int i = 0; i < almacenes; i++) {

            if (stock[i][j] < minimo[j]) {

                int faltante = minimo[j] - stock[i][j];

                for (int k = 0; k < almacenes; k++) {

                    if (k != i && stock[k][j] > minimo[j]) {

                        int excedente = stock[k][j] - minimo[j];

                        int transferir;

                        if (excedente >= faltante) {
                            transferir = faltante;
                        } else {
                            transferir = excedente;
                        }

                        stock[k][j] -= transferir;
                        stock[i][j] += transferir;

                        faltante -= transferir;

                        if (faltante == 0) {
                            break;
                        }
                    }
                }
            }
        }
    }

    cout << "\n=== STOCK FINAL ===" << endl;

    for (int i = 0; i < almacenes; i++) {

        cout << "\nAlmacen " << i + 1 << endl;

        for (int j = 0; j < productos; j++) {

            cout << "Producto " << j + 1 << ": "
                 << stock[i][j] << endl;
        }
    }

    return 0;
}