#include <iostream>
#include <cmath>

using namespace std;
//un programa que nos permita hallar el volumen de una esfera//
int main (){
    //declaración de las variables y constantes//
    float radio , volumen;
    const float PI=3.14159;

    //introducción de variable de radio//
    cout<<"Por favor, indique el radio de la esfera: "<<endl;
    cin>>radio;
    volumen=4/3*PI*pow(radio,3);
    cout<<"El volumen de su esfera es de: "<<volumen<<endl;
    return 0;
}