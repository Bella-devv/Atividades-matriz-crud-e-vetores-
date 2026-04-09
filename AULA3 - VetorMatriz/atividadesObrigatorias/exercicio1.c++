#include <iostream>
using namespace std;

int main() {

    int vetor[8];
    int numero;
    bool encontrado = false;
        cout << "Digite 8 numeros inteiros:" << endl;

        for(int i = 0; i<8; i++){
            cin >> vetor[i];
        }
        // Ler o número a ser procurado
    cout << "Digite um numero para procurar no vetor: ";
    cin >> numero;

    for(int i = 0; i < 8; i++) {
        if(vetor[i] == numero) {
            cout << "O numero " << numero << " esta presente no vetor na posiçao " << i << endl;
            encontrado = true;
        }
    }
    if(encontrado == false){
        cout << "O numero " << numero << " nao esta presente no vetor." << endl;
    }

    return 0;
}