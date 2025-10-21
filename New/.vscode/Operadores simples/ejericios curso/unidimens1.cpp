#include <iostream>

using namespace std;
int main(){
/*leer dos arreglos unidimensionales y llenar uno tercero con los resultados de multiplicación de valores de primeros dos*/

float arreglo1[5] , arreglo2[5] , arreglo3[5];
cout<<"Rellene el primer arreglo"<<endl;

for(int i=0;i<5;i++){
    cout<<"Indice "<<i<<endl;
    cin>>arreglo1[i];
}

cout<<"rellene el segundo arreglo: "<<endl;

for(int i=0;i<5;i++){
    cout<<"Indice "<<e<<endl;
    cin>>arreglo2[i];
}

for(int i=0;i<5;i++){
arreglo3[i]=arreglo1[i]*arreglo2[i];
cout<<arreglo3[i]<<" ";
}

    return 0;
}