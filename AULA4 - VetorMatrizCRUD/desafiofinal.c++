#include <iostream>
#include <fstream>
using namespace std;

int produto[10][3];

// Inicializar
void inicializar() {
    for(int i=0;i<10;i++){
        produto[i][0] = -1;
        produto[i][1] = 0;
        produto[i][2] = 0;
    }
}

// Cadastrar
void cadastrar() {
    for(int i=0;i<10;i++){
        if(produto[i][0] == -1){
            cout << "Codigo: ";
            cin >> produto[i][0];

            cout << "Preco: ";
            cin >> produto[i][1];

            cout << "Quantidade: ";
            cin >> produto[i][2];

            cout << "Produto cadastrado!\n";
            return;
        }
    }
    cout << "Estoque cheio!\n";
}

// Consultar
void consultar() {
    int codigo;
    cout << "Digite o codigo: ";
    cin >> codigo;

    for(int i=0;i<10;i++){
        if(produto[i][0] == codigo){
            cout << "Preco: " << produto[i][1] << endl;
            cout << "Quantidade: " << produto[i][2] << endl;
            return;
        }
    }
    cout << "Produto nao encontrado!\n";
}

// Alterar
void alterar() {
    int codigo;
    cout << "Codigo do produto: ";
    cin >> codigo;

    for(int i=0;i<10;i++){
        if(produto[i][0] == codigo){
            cout << "Novo preco: ";
            cin >> produto[i][1];

            cout << "Nova quantidade: ";
            cin >> produto[i][2];

            cout << "Produto atualizado!\n";
            return;
        }
    }
    cout << "Produto nao encontrado!\n";
}

// Excluir
void excluirProduto() {
    int codigo;
    cout << "Codigo para excluir: ";
    cin >> codigo;

    for(int i=0;i<10;i++){
        if(produto[i][0] == codigo){
            produto[i][0] = -1;
            produto[i][1] = 0;
            produto[i][2] = 0;

            cout << "Produto excluido!\n";
            return;
        }
    }
    cout << "Produto nao encontrado!\n";
}

// Listar
void listar() {
    cout << "\n=== LISTA ===\n";
    for(int i=0;i<10;i++){
        if(produto[i][0] != -1){
            cout << "Codigo: " << produto[i][0] << endl;
            cout << "Preco: " << produto[i][1] << endl;
            cout << "Quantidade: " << produto[i][2] << endl;
            cout << "----------------\n";
        }
    }
}

// Salvar em arquivo
void salvar() {
    ofstream arquivo("estoque.txt");

    for(int i=0;i<10;i++){
        arquivo << produto[i][0] << " "
                << produto[i][1] << " "
                << produto[i][2] << endl;
    }

    arquivo.close();
    cout << "Dados salvos!\n";
}

// Carregar do arquivo
void carregar() {
    ifstream arquivo("estoque.txt");

    if(!arquivo){
        cout << "Arquivo nao encontrado!\n";
        return;
    }

    for(int i=0;i<10;i++){
        arquivo >> produto[i][0]
                >> produto[i][1]
                >> produto[i][2];
    }

    arquivo.close();
    cout << "Dados carregados!\n";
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
        cout << "6 - Salvar em arquivo\n";
        cout << "7 - Carregar arquivo\n";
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
            case 6: salvar(); break;
            case 7: carregar(); break;
            case 0: cout << "Saindo...\n"; break;
            default: cout << "Opcao invalida!\n";
        }

    } while(opcao != 0);

    return 0;
}