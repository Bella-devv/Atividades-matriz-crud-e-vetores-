#include <iostream>
using namespace std;

int main() {

    int A[10][10], B[10][10], C[10][10];
    int l1,c1,l2,c2;

    cout << "Linhas da matriz A: ";
    cin >> l1;

    cout << "Colunas da matriz A: ";
    cin >> c1;

    cout << "Linhas da matriz B: ";
    cin >> l2;

    cout << "Colunas da matriz B: ";
    cin >> c2;

    if(c1 != l2){
        cout << "Nao eh possivel multiplicar as matrizes" << endl;
        return 0;
    }

    cout << "\nDigite matriz A:\n";

    for(int i=0;i<l1;i++)
        for(int j=0;j<c1;j++)
            cin >> A[i][j];

    cout << "\nDigite matriz B:\n";

    for(int i=0;i<l2;i++)
        for(int j=0;j<c2;j++)
            cin >> B[i][j];

    for(int i=0;i<l1;i++){
        for(int j=0;j<c2;j++){

            C[i][j]=0;

            for(int k=0;k<c1;k++){
                C[i][j]+=A[i][k]*B[k][j];
            }
        }
    }

    cout << "\nMatriz resultado:\n";

    for(int i=0;i<l1;i++){
        for(int j=0;j<c2;j++){
            cout << C[i][j] << " ";
        }
        cout << endl;
    }

    return 0;
}