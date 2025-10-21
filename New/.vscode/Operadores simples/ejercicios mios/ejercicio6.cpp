#include <iostream>

using namespace std;

int main() {

/*Escribir un programa que imprima todos los números pares entre dos números que se le pidan al usuario.*/
int num=1 , cont=0;
while(num!=0) 
{
cout<<"Introduce numero positivo o negativo: "<<endl;
cin>>num;
    if(num!=0){
        if(num%2==0){
        cont=cont+1;
        };
    };
};
cout<<"Numeros pares: "<<cont<<endl;
    return 0;
}