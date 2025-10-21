#include <iostream>

using namespace std;
//un programa que hace el promedio de tres notas//
int main (){
    //declaración de las variables y constantes//
    float nota1 , nota2 , nota3 , prom;
    cout<<"Escribe la primera nota: "<<endl;
    cin>>nota1;
    cout<<"Escribe la segunda nota: "<<endl;
    cin>>nota2;
    cout<<"Escribe la tercera nota: "<<endl;
    cin>>nota3;
    prom=(nota1+nota2+nota3)/3;
    cout<<"El promedio es de: "<<prom<<endl;
    return 0;
}