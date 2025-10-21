#include <iostream>

using namespace std;

int main() {
    //calcular la cantidad de dígitos dentro de un número escrito
    cout<<"Introduce su numero: "<<endl;
    int x;
    cin>>x;
    int cont=1;
for(int i=10;i<=1000000000;i*10){
    if(x/i==0){
        cout<<"Este numero es de "<<cont<<" digitos"<<endl;
    }
    cont=cont+1;
}

    return 0;
    cin.get();
}