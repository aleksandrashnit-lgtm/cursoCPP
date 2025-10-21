#include <iostream>

using namespace std;
int main(){

float num=0 , suma=0;
do{
    cout<<"Introduce un numero para sumar: "<<endl;
    cin>>num;
    if(num>=0){suma=suma+num;};
        
}while(num>=0);
cout<<"La suma es de "<<suma;

    return 0;
}