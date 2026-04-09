#include <iostream>
using namespace std;

float dobroDeUmNumero(float num){
    return num*2;
}

int main(){
    float numero;

    cout << "Digite um numero: ";
    cin >> numero;

    float resultado = dobroDeUmNumero(numero);

    cout << "O dobro de " << numero << " é: " << resultado << endl; 
}