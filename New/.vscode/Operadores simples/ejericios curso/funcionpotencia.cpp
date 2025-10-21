#include <iostream>

using namespace std;

int potencia(int valor,int expo){
    int res=1;
    for(int i=1;i<=expo;i++){
        res=res*valor;
    }
return res;
}


int main(){
    int base , expo;
    cout<<"Introduce la base: "<<endl;
    cin>>base;
    cout<<"Introduce el exponente: "<<endl;
    cin>>expo;
    cout<<"Su resultado es: "<<potencia(base,expo);

    return 0;
}

