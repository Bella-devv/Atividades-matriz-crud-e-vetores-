#include <iostream>
using namespace std;

int main() {

    int matriz1[3][5];
    int matriz2[3][5];
    int somaMatrizes[3][5]; 

    cout << "Digite os valores da matriz 1 (3x5):" << endl;

    for(int i = 0; i < 3; i++) {
        for(int j = 0; j < 5; j++) {
            cin >> matriz1[i][j];
        }
    }
    cout << "Digite os valores da matriz 2 (3x5):" << endl;
    for(int i = 0; i < 3; i++) {
        for(int j = 0; j < 5; j++) {
            cin >> matriz2[i][j];
        }

    }

    // Calcular a soma das matrizes
    for(int i = 0; i < 3; i++) {
        for(int j = 0; j < 5; j++) {
            somaMatrizes[i][j] = matriz1[i][j] + matriz2[i][j];
        }
    }
cout << "Comparacao das matrizes:\n\n";

for(int i = 0; i < 3; i++) {

    // Matriz 1
    for(int j = 0; j < 5; j++) {
        cout << matriz1[i][j] << " ";
    }

    cout << "   +   ";

    // Matriz 2
    for(int j = 0; j < 5; j++) {
        cout << matriz2[i][j] << " ";
    }

    cout << "   =   ";

    // Matriz resultado
    for(int j = 0; j < 5; j++) {
        cout << somaMatrizes[i][j] << " ";
    }

    cout << endl;
}


    return 0;

}