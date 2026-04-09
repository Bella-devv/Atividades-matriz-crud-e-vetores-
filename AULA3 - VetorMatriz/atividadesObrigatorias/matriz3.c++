#include <iostream>
using namespace std;

int main() {

    int matriz[20][20];
    int x;
    bool encontrado = false;

    // leitura da matriz
    cout << "Digite os valores da matriz 20x20:\n";

    for(int i = 0; i < 20; i++) {
        for(int j = 0; j < 20; j++) {
            cin >> matriz[i][j];
        }
    }

    // valor a procurar
    cout << "Digite o valor a ser procurado: ";
    cin >> x;

    // busca na matriz
    for(int i = 0; i < 20; i++) {
        for(int j = 0; j < 20; j++) {

            if(matriz[i][j] == x) {
                cout << "Valor encontrado na linha " << i 
                     << " e coluna " << j << endl;
                encontrado = true;
            }

        }
    }

    if(!encontrado) {
        cout << "Valor nao encontrado" << endl;
    }

    return 0;
}