#include <iostream>
using namespace std;

int main() {
    int vetor1[10];
    int vetor2[10];
    int somaVetores[10];

    for(int i = 0; i < 10; i++) {
        cout << "Digite o elemento " << i + 1 << " do vetor 1: ";
        cin >> vetor1[i];
    }

    for(int i = 0; i < 10; i++) {
        cout << "Digite o elemento " << i + 1 << " do vetor 2: ";
        cin >> vetor2[i];
    }
   
    for(int i = 0; i < 10; i++) {
        somaVetores[i] = vetor1[i] + vetor2[i];
    }
    cout << "Vetor resultante da soma:" << endl;

    for(int i = 0; i < 10; i++) {
        cout << somaVetores[i] << " ";
    }

    return 0;

}