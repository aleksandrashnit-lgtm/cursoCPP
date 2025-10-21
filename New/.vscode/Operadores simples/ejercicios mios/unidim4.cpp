#include <iostream>
using namespace std;
int main(){
/*Programa que declare un vector de diez elementos enteros y pida números para rellenarlo hasta que se llene el vector 
o se introduzca un número negativo. 
Entonces se debe imprimir el vector (sólo los elementos introducidos).*/

float arreglo[10] , numero=0;

cout<<"Introduce su arreglo de numeros positivos: "<<endl;


for(int i=0;i<10;i++){
    if(numero>=0){cout<<"Indice "<<i<<endl;
    cin>>numero;};
    if(numero>=0){
        arreglo[i]=numero;
    } else{arreglo[i]=0;};
   };
  

cout<<"Su arreglo es: "<<endl;
for(int i=0;i<10;i++){
    cout<<arreglo[i]<<"; "; }; 

    return 0;
}