#include <iostream>
using namespace std;

int main() {

    int vetor[15];

    cout << "Digite 15 numeros inteiros:" << endl;

    for(int i = 0; i < 15; i++) {
        cin >> vetor[i];
    }

    cout << "Numeros positivos no vetor:" << endl;

    for(int i = 0; i < 15; i++) {
        if(vetor[i] > 0) {
            cout << vetor[i] << endl;
        }
    }

    return 0;
}