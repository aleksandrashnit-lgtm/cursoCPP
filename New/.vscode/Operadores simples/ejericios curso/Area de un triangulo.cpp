#include <iostream>

using namespace std;
//un programa que nos permita hallar el área de un triángulo//
int main (){
    //declaración de las variables//
    float area , base , altura;
    
    //introducción de las variables a mano//
cout<<"Por favor, indique la base del triangulo: "<<endl;
cin>>base;
cout<<"Por favor, indique la altura del triangulo: "<<endl;
cin>>altura;
area=base*altura/2;
cout<<"La area de su triangulo es: "<<area<<endl;
    return 0;
}