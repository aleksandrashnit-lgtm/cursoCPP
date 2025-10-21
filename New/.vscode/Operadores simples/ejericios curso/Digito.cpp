#include <iostream>

using namespace std;

int main (){

    int x , cont;
    cont=0;

    //calcular la cantidad de dígitos dentro de un número escrito
   cout<<"Introduce su numero: "<<endl;
   cin>>x;
   do{
x=x/10;
cont++;
   } while(x!=0);
cout<<"Su numero tiene "<<cont<<" digitos."<<endl;
    return 0;
}