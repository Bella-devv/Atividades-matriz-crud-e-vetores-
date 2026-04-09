#include <iostream>
#include <fstream>
#include <string>

using namespace std;

struct aluno {
    string nome;
    float nota1, nota2, nota3, nota4;
};

void cadastrarAluno(aluno &a){
    cout << "Digite o nome do aluno: ";
    cin >> a.nome;

    cout << "Digite as 4 notas do aluno: ";
    cin >> a.nota1 >> a.nota2 >> a.nota3 >> a.nota4;
}

void exibirAluno(aluno a){
    cout << "Nome: " << a.nome << endl;
    cout << "Notas: " << a.nota1 << ", " << a.nota2 << ", " << a.nota3 << ", " << a.nota4 << endl;
}

void alterarAluno(aluno &a){
    cout << "Digite o nome do aluno: ";
    cin >> a.nome;

    cout << "Digite as 4 notas do aluno: ";
    cin >> a.nota1 >> a.nota2 >> a.nota3 >> a.nota4;
}

void excluirAluno(aluno &a){
    a.nome = "";
    a.nota1 = 0;
    a.nota2 = 0;
    a.nota3 = 0;
    a.nota4 = 0;
}

float mediaAritmetica(float num1, float num2, float num3, float num4){
    return (num1 + num2 + num3 + num4) / 4;   
}

float mediaPonderada(float num1, float num2, float num3, float num4){
    return (num1*0.2 + num2*0.3 + num3*0.4 + num4*0.6);   
} 

int main(){
   aluno a;
   int opcao;
  char tipo;

   do {
        cout << "\n===== MENU =====\n";
        cout << "1 - Cadastrar aluno\n";
        cout << "2 - Exibir aluno\n";
        cout << "3 - Calcular media\n";
        cout << "0 - Sair\n";
        cout << "Escolha: ";
        cin >> opcao;

         switch(opcao){
            case 1:
                cadastrarAluno(a);
                break;

            case 2:
                exibirAluno(a);
                break;

            case 3:
                cout << "Digite A (aritmetica) ou P (ponderada): ";
                cin >> tipo;

                if(tipo == 'A' || tipo == 'a'){
                    cout << "Media Aritmetica: "
                         << mediaAritmetica(a.nota1, a.nota2, a.nota3, a.nota4)
                         << endl;
                }
                else if(tipo == 'P' || tipo == 'p'){
                    cout << "Media Ponderada: "
                         << mediaPonderada(a.nota1, a.nota2, a.nota3, a.nota4)
                         << endl;
                }
                else{
                    cout << "Opcao invalida!\n";
                }
                break;

            case 0:
                cout << "Saindo...\n";
                break;

            default:
                cout << "Opcao invalida!\n";
        }

    } while(opcao != 0);

    return 0;
}

