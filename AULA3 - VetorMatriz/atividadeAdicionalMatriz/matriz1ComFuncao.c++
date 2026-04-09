#include <iostream>
using namespace std;

bool multiplica(int A[10][10], int B[10][10], int C[10][10],
                int l1,int c1,int l2,int c2){

    if(c1 != l2)
        return false;

    for(int i=0;i<l1;i++){
        for(int j=0;j<c2;j++){

            C[i][j]=0;

            for(int k=0;k<c1;k++){
                C[i][j]+=A[i][k]*B[k][j];
            }
        }
    }

    return true;
}

int main(){

    int A[10][10],B[10][10],C[10][10];
    int l1,c1,l2,c2;

    cout<<"Linhas matriz A: ";
    cin>>l1;

    cout<<"Colunas matriz A: ";
    cin>>c1;

    cout<<"Linhas matriz B: ";
    cin>>l2;

    cout<<"Colunas matriz B: ";
    cin>>c2;

    cout<<"\nDigite matriz A:\n";

    for(int i=0;i<l1;i++)
        for(int j=0;j<c1;j++)
            cin>>A[i][j];

    cout<<"\nDigite matriz B:\n";

    for(int i=0;i<l2;i++)
        for(int j=0;j<c2;j++)
            cin>>B[i][j];

    if(multiplica(A,B,C,l1,c1,l2,c2)){

        cout<<"\nResultado:\n";

        for(int i=0;i<l1;i++){
            for(int j=0;j<c2;j++){
                cout<<C[i][j]<<" ";
            }
            cout<<endl;
        }

    }else{

        cout<<"Nao eh possivel multiplicar as matrizes"<<endl;

    }

}