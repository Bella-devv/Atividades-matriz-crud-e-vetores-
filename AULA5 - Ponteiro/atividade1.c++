#include <iostream>
using namespace std;

// Função que imprime usando ponteiros
void imprimir(float *inicio, float *fim) {
    while(inicio <= fim) {
        cout << *inicio << " ";
        inicio++; // anda pro próximo endereço
    }
    cout << endl;
}

int main() {

    float v1[5] = {1.1, 2.2, 3.3, 4.4, 5.5};
    float v2[3] = {10.0, 20.0, 30.0};
    float v3[6] = {7, 8, 9, 10, 11, 12};

    cout << "Vetor 1 - parte 1:\n";
    imprimir(&v1[0], &v1[2]);

    cout << "Vetor 1 - parte 2:\n";
    imprimir(&v1[3], &v1[4]);

    cout << "Vetor 2 - parte 1:\n";
    imprimir(&v2[0], &v2[1]);

    cout << "Vetor 2 - parte 2:\n";
    imprimir(&v2[2], &v2[2]);

    cout << "Vetor 3 - parte 1:\n";
    imprimir(&v3[0], &v3[3]);

    cout << "Vetor 3 - parte 2:\n";
    imprimir(&v3[4], &v3[5]);

    return 0;
}