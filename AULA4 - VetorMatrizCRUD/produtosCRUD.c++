#include <iostream>
#include <string>
using namespace std;

int codigo[10];
string nome[10];
float preco[10];
int quantidade[10];

// Inicializar vetores
void inicializar() {
    for(int i = 0; i < 10; i++){
        codigo[i] = -1;
        nome[i] = "";
        preco[i] = 0;
        quantidade[i] = 0;
    }
}

// Cadastrar produto
void cadastrar() {
    for(int i = 0; i < 10; i++){
        if(codigo[i] == -1){

            cout << "Codigo: ";
            cin >> codigo[i];

            cin.ignore(); // limpa buffer antes do getline

            cout << "Nome: ";
            getline(cin, nome[i]);

            cout << "Preco: ";
            cin >> preco[i];

            cout << "Quantidade: ";
            cin >> quantidade[i];

            cout << "Produto cadastrado!\n";
            return;
        }
    }
    cout << "Estoque cheio!\n";
}

// Consultar produto
void consultar() {
    int busca;
    cout << "Digite o codigo: ";
    cin >> busca;

    for(int i=0;i<10;i++){
        if(codigo[i] == busca){
            cout << "Nome: " << nome[i] << endl;
            cout << "Preco: " << preco[i] << endl;
            cout << "Quantidade: " << quantidade[i] << endl;
            return;
        }
    }
    cout << "Produto nao encontrado!\n";
}

// Alterar produto
void alterar() {
    int busca;
    cout << "Codigo do produto: ";
    cin >> busca;

    for(int i=0;i<10;i++){
        if(codigo[i] == busca){

            cin.ignore();

            cout << "Novo nome: ";
            getline(cin, nome[i]);

            cout << "Novo preco: ";
            cin >> preco[i];

            cout << "Nova quantidade: ";
            cin >> quantidade[i];

            cout << "Produto atualizado!\n";
            return;
        }
    }
    cout << "Produto nao encontrado!\n";
}

// Excluir produto
void excluirProduto() {
    int busca;
    cout << "Codigo para excluir: ";
    cin >> busca;

    for(int i=0;i<10;i++){
        if(codigo[i] == busca){
            codigo[i] = -1;
            nome[i] = "";
            preco[i] = 0;
            quantidade[i] = 0;

            cout << "Produto excluido!\n";
            return;
        }
    }
    cout << "Produto nao encontrado!\n";
}

// Listar produtos
void listar() {
    cout << "\n=== LISTA DE PRODUTOS ===\n";
    for(int i=0;i<10;i++){
        if(codigo[i] != -1){
            cout << "Codigo: " << codigo[i] << endl;
            cout << "Nome: " << nome[i] << endl;
            cout << "Preco: " << preco[i] << endl;
            cout << "Quantidade: " << quantidade[i] << endl;
            cout << "----------------------\n";
        }
    }
}

int main() {
    int opcao;

    inicializar();

    do {
    cout << "\n===== MENU =====\n";
    cout << "1 - Cadastrar produto\n";
    cout << "2 - Consultar produto\n";
    cout << "3 - Alterar produto\n";
    cout << "4 - Excluir produto\n";
    cout << "5 - Listar produtos\n";
    cout << "0 - Sair\n";
    cout << "Opcao: ";

    if(!(cin >> opcao)){
        cin.clear();
        cin.ignore(1000, '\n');
        cout << "Entrada invalida!\n";
        continue;
    }

    switch(opcao){
        case 1: cadastrar(); break;
        case 2: consultar(); break;
        case 3: alterar(); break;
        case 4: excluirProduto(); break;
        case 5: listar(); break;
        case 0: cout << "Saindo...\n"; break;
        default: cout << "Opcao invalida!\n";
    }

} while(opcao != 0);

    return 0;
}