#include <iostream>
using namespace std;


 float mediaDe3Numeros(float num1, float num2, float num3){
    return (num1 + num2 + num3) / 3;   
 }

 int main(){
    float numero1, numero2, numero3;

    cout << "Digite o primeiro numero: ";
    cin >> numero1;

    cout << "Digite o segundo numero: ";
    cin >> numero2;

    cout << "Digite o terceiro numero: ";
    cin >> numero3;

    float resultado = mediaDe3Numeros(numero1, numero2, numero3);

    cout << "A media dos numeros é: " << resultado << endl;
 }