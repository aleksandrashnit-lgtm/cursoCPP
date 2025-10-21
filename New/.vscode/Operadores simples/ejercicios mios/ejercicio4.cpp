#include <iostream>

using namespace std;
main(){
/*Realizar un algoritmo que pida números (se pedirá por teclado la cantidad de números a introducir). 
El programa debe informar de cuantos números introducidos son mayores que 0, menores que 0 e iguales a 0.*/

int cant , a=0 , b=0 , c=0;
float x;

cout<<"Cuantos numeros quieres introducir?"<<endl;
cin>>cant;
for(int i=0;i<cant;i++){
    cout<<"Escribe su numero"<<endl;
    cin>>x;
    if(x>0){
            a=a+1;
            cout<<"a es:"<<a<<endl;
    };
    
    if(x==0){b=b+1;
    cout<<"b es: "<<b<<endl;};

    if(x<0){c=c+1;
    cout<<"c es: "<<c<<endl;}

}
cout<<"Numeros positivos: "<<a<<endl;
cout<<"Ceros: "<<b<<endl;
cout<<"Numeros negativos: "<<c<<endl;

    return 0;
}