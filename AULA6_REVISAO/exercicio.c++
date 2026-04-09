#include <iostream>
#include <string>
using namespace std;


int main(){
  string nomes[5];

  cout << "Digite 5 nomes:\n";

  for(int i=0;i<5;i++){
    cout << "Nome " << (i+1) << ": ";
    getline(cin, nomes[i]);
  }

  cout << "\nNomes digitados:\n";

  for(int i=0;i<5;i++){
    cout << "Nome " << (i+1) << ": " << nomes[i] << endl;
  }

  cout << "\nNomes em ordem inversa:\n";

  //ordem inversa

  for(int i=4;i>=0;i--){
    cout << "Nome " << (i+1) << ": " << nomes[i] << endl;
  }

 
}