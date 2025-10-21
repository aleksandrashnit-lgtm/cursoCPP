#include <iostream>
using namespace std;

int main(){
/*un programa que pida rellenar dos matrices 3 por 3 y después muestra una matriz con sumas de los elementos de primeros dos*/

int matriz1[3][3] , matriz2[3][3] , matriz3[3][3];

cout<<"Matriz 1: "<<endl;
for(int i=0;i<3;i++){
    for(int j=0;j<3;j++){
        cout<<i<<";"<<j<<": "<<endl;
        cin>>matriz1[i][j];
    }
}

cout<<"El resultado es: "<<endl;
for(int i=0;i<3;i++){
    for(int j=0;j<3;j++){
        cout<<matriz1[i][j]<<" ";
    }
    cout<<endl;
}

cout<<"Matriz 2: "<<endl;
for(int i=0;i<3;i++){
    for(int j=0;j<3;j++){
        cout<<i<<";"<<j<<": "<<endl;
        cin>>matriz2[i][j];
    }
}

cout<<"El resultado es: "<<endl;
for(int i=0;i<3;i++){
    for(int j=0;j<3;j++){
        cout<<matriz2[i][j]<<" ";
    }
    cout<<endl;
}

cout<<"Matriz final: "<<endl;
for(int i=0;i<3;i++){
    for(int j=0;j<3;j++){
        matriz3[i][j]=matriz1[i][j]+matriz2[i][j];
    }
}

cout<<"El resultado es: "<<endl;
for(int i=0;i<3;i++){
    for(int j=0;j<3;j++){
        cout<<matriz3[i][j]<<" ";
    }
    cout<<endl;
}

    return 0;
}