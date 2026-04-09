#include <iostream>
using namespace std;

float notas[10];

// Função para cadastrar notas
void cadastrar() {
    for(int i = 0; i < 10; i++){
        cout << "Digite a nota do aluno " << i+1 << ": ";
        cin >> notas[i];
    }
}

// Função para consultar notas
void consultar() {
    for(int i = 0; i < 10; i++){
        cout << "Aluno " << i+1 << " nota: " << notas[i] << endl;
    }
}

// Função para modificar nota
void modificar() {
    int posicao;

    cout << "Qual aluno deseja modificar? ";
    cin >> posicao;

    if(posicao < 1 || posicao > 10){
        cout << "Posicao invalida!\n";
        return;
    }

    cout << "Digite a nova nota: ";
    cin >> notas[posicao-1];
}

// Função para excluir nota
void excluir() {
    int posicao;

    cout << "Qual aluno deseja excluir a nota? ";
    cin >> posicao;

    if(posicao < 1 || posicao > 10){
        cout << "Posicao invalida!\n";
        return;
    }

    notas[posicao-1] = 0;
    cout << "Nota excluida com sucesso!\n";
}

// Função para calcular média
void calcularMedia() {
    float soma = 0;

    for(int i=0; i<10; i++){
        soma += notas[i];
    }

    float media = soma / 10;
    cout << "Media da turma: " << media << endl;
}

int main() {
    int opcao;

    do {
        cout << "\n===== MENU =====\n";
        cout << "1 - Cadastrar notas\n";
        cout << "2 - Consultar notas\n";
        cout << "3 - Modificar nota\n";
        cout << "4 - Excluir nota\n";
        cout << "5 - Calcular media\n";
        cout << "0 - Sair\n";
        cout << "Escolha uma opcao: ";
        cin >> opcao;

        switch(opcao){
            case 1: cadastrar(); break;
            case 2: consultar(); break;
            case 3: modificar(); break;
            case 4: excluir(); break;
            case 5: calcularMedia(); break;
            case 0: cout << "Saindo...\n"; break;
            default: cout << "Opcao invalida!\n";
        }

    } while(opcao != 0);

    return 0;
}