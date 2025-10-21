#include <iostream>
#include <cmath>

using namespace std;
//un programa que nos permita convertir temperaturas según su escala//
int main (){
    //declaración de las variables//
    float celsius , far , kelvin;
cout<<"Ingrese los grados en celsius: ";
cin>>celsius;
far=celsius*9/5+32;
kelvin=celsius+273.15;
cout<<"En Farenheit serán "<<far<<" grados."<<endl;
cout<<"En Kelvin serán "<<kelvin<<" grados."<<endl;
    return 0;
    cin.get();
}