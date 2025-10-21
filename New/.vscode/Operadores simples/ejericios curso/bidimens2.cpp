#include <iostream>
using namespace std;
int main (){
int matriz1[3][2];
int matriz2[2][3];

cout<<"Matriz 1: "<<endl;
for(int i=0;i<3;i++){
    for(int j=0;j<2;j++){
        cout<<i<<";"<<j<<": "<<endl;
        cin>>matriz1[i][j];
    }
}

cout<<"El resultado es: "<<endl;
for(int i=0;i<3;i++){
    for(int j=0;j<2;j++){
        cout<<matriz1[i][j]<<" ";
    }
    cout<<endl;
}

cout<<"La matriz final es: "<<endl;

for(int i=0;i<2;i++){
    for(int j=0;j<3;j++){
        matriz2[i][j]=matriz1[j][i];
        cout<<matriz2[i][j]<<" ";
    }
    cout<<endl;
}


    return 0;
}