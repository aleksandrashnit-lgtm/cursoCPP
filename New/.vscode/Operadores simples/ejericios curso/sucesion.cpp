#include <iostream>

using namespace std;
int main(){
float suma=0.0;
int n;
cout<<"Introduce la cantidad de sumas para la sucesion: "<<endl;
cin>>n;
for(float i=2;i<=n;i++){
    suma=suma+1/i;
    
}
cout<<"Suma: "<<suma<<endl;

    return 0;
}