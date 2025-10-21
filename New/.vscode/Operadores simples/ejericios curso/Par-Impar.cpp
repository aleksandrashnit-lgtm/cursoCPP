#include <iostream>

using namespace std;
//un programa que nos permita saber si el número ingresado es par o impar//
int main (){
    float numero;
    cout<<"Ingrese su numero: "<<endl;
cin>>numero;
if(numero>0){
    cout<<"Este numero es positivo."<<endl;
}
else{
    if(numero==0){cout<<"Este numero es neutro."<<endl;}
    else{cout<<"Este numero es negativo"<<endl;}
}
    return 0;
    cin.get();
}