#include <iostream>

using namespace std;
main(){
/*Crea una aplicación que pida un número y calcule su factorial (El factorial de un número es el producto de todos 
los enteros entre 1 y el propio número y se representa por el número seguido de un signo de exclamación. 
Por ejemplo 5! = 1x2x3x4x5=120)*/
int x , res=1;
cout<<"Escriba su numero: "<<endl;
cin>>x;
    for(int i=1;i<=x;i++){
            res=i*res;
}
cout<<"El factorial es "<<res<<endl;

    return 0;
}