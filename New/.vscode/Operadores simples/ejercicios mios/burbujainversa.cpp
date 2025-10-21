#include <iostream>
using namespace std;
int main(){
    float arreglo[10]={5,8,1,6,2,9,0,3,4,7} , aux;

    for(int e=0;e<10;e++){
    for(int i=0;i<9;i++){
        if(arreglo[i]<arreglo[i+1]){
            aux=arreglo[i];
            arreglo[i]=arreglo[i+1];
            arreglo[i+1]=aux;
        }
    }
}

    cout<<"Su arreglo final es: "<<endl;
    for(int i=0;i<10;i++){
    cout<<arreglo[i]<<"; ";}

    return 0;
}