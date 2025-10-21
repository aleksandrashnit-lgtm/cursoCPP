#include <iostream>
using namespace std;
int main(){
/*Crear un vector de 5 elementos de cadenas de caracteres, inicializa el vector con datos leídos por el teclado. 
Copia los elementos del vector en otro vector pero en orden inverso, y muéstralo por la pantalla.*/

char arreglo1[5] , arreglo2[5];

cout<<"Introduce el arreglo inicial: "<<endl;

for(int i=0;i<5;i++){
    cout<<"Indice:"<<i<<endl;
    cin>>arreglo1[i];
}

for(int i=0;i<5;i++){
    arreglo2[i]=arreglo1[4-i];
}

cout<<"Arreglo inverso es: ";

for(int i=0;i<5;i++){
    cout<<arreglo2[i]<<" ";
}

    return 0;
}