#include <iostream>

using namespace std;
int main(){
/*Algoritmo que pida números hasta que se introduzca un cero. 
Debe imprimir la suma y la media de todos los números introducidos.*/
int i=0;
float media , x=1.0 , suma=0.0;
while(x!=0){
    cout<<"Introduce su numero: "<<endl;
    cin>>x;
if(x!=0){
    i++;
    suma=suma+x;}
    
};
media=suma/i*1.0;
cout<<"La suma de los numeros es "<<suma<<endl;
cout<<"La media de los numeros es "<<media<<endl;
    return 0;
}