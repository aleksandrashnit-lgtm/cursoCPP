#include <iostream>

using namespace std;
int num;

int suma(int num){
    int acum=0;
    for(int i=1;i<=num/2;i++){
        if(num%i==0){
            acum=acum+i;
        }
    }
return acum;
}

int main(){
int res1 , res2 , num1 , num2;
    cout<<"Ingrese primer numero: "<<endl;
    cin>>num1;
    suma(num1);
res1=suma(num1);


    cout<<"Ingrese segundo numero: "<<endl;
    cin>>num2;
    suma(num2);
res2=suma(num2);

if(res1==num2 && res2==num1){
    cout<<"Los numeros son amigos"<<endl;
}
else{
    cout<<"Los numeros no son amigos"<<endl;
}
    return 0;
}