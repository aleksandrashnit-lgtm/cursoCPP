#include <iostream>

using namespace std;
int main(){
int e=0;
float arreglo1[3] , arreglo2[4] , arreglo3[7];
cout<<"Rellene el primer arreglo"<<endl;

for(int i=0;i<3;i++){
    cout<<"Indice "<<i<<endl;
    cin>>arreglo1[i];
};

cout<<"rellene el segundo arreglo: "<<endl;

for(int i=0;i<4;i++){
    cout<<"Indice "<<e<<endl;
    cin>>arreglo2[i];
};

for(int i=0;i<3;i++){
arreglo3[i]=arreglo1[i];
};
for(int i=3;i<7;i++){ 
arreglo3[i]=arreglo2[e];
e++;
};

for(int i=0;i<7;i++){
    cout<<arreglo3[i]<<" ";
};
    return 0;
}