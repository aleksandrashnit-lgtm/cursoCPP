#include <iostream>

using namespace std;

int main (){
    int minutos;
    cout<<"introduce la cantidad de minutos que has estado estacionado: "<<endl;
cin>>minutos;
if(minutos%60==0){
    cout<<"Tienes que pagar "<<minutos/60*1.5<<endl;
}
else{cout<<"Tienes que pagar "<<(minutos/60)*1.5+1.5<<endl;}

    return 0;
    cin.get();
}