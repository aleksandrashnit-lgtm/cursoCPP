#include <iostream>
using namespace std;

int main(){

/*lea un arreglo e indica cuál es el menor elemento y en qué índice se encuentra*/
int n;
cout<<"Cuantos elementos hay en tu arreglo?"<<endl;
cin>>n;
int arreglo[n] , menor;
    for(int i=0;i<n;i++){
        cout<<"Ingrese elemento "<<i<<endl;
        cin>>arreglo[i];
        
    }
 cout<<"Arreglo: ";
    for(int i=0;i<n;i++){
        cout<<arreglo[i]<<" ";
    };
cout<<endl;
/*menor elemento*/

menor=arreglo[0];
for(int i=1;i<n;i++){
    if(arreglo[i]<arreglo[menor]){
        menor=i;
    }
}

cout<<"El menor numero es "<<arreglo[menor]<<endl;
cout<<"Y su indice es "<<menor;

    return 0;
}