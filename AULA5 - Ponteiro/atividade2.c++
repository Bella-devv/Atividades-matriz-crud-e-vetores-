#include <iostream>
#define NULL 0
using namespace std;

// Função de busca
int* buscar(int *inicio, int *fim, int valor) {
    while(inicio <= fim) {
        if(*inicio == valor) {
            return inicio;
        }
        inicio++;
    }
    return NULL;
}

int main() {

    int v[10] = {2, 5, 2, 7, 9, 2, 1, 3, 4, 6};

    int *inicio = &v[0];
    int *fim = &v[9];
    int *resultado;

    cout << "Ocorrencias do valor 2:\n";

    while(inicio <= fim) {

        resultado = buscar(inicio, fim, 2);

        if(resultado == NULL)
            break;

        cout << "Encontrado no endereco: " << resultado << endl;

        inicio = resultado + 1; // continua depois da ocorrência
    }

    return 0;
}