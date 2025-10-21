#include <iostream>
using namespace std;
int main(){
/*Se quiere realizar un programa que lea por teclado las 5 notas obtenidas por un alumno (comprendidas entre 0 y 10). 
A continuación debe mostrar todas las notas, la nota media, la nota más alta que ha sacado y la menor.*/

/*formando arreglo de notas*/

float arreglo[5];

cout<<"Indica las notas entre 1 y 10: "<<endl;

for(int i=0;i<5;i++){
    do{
        cout<<"Nota "<<(i+1)<<": "<<endl;
        cin>>arreglo[i];
    }
    while(arreglo[i]<1 || arreglo[i]>10);

}

/*mostrar todas las notas*/

cout<<"Las notas son: ";

for(int i=0;i<5;i++){
    cout<<arreglo[i]<<"; ";

}
cout<<endl;
/*mostrar la media*/

float suma=0.0 , media;
int cont=0;

for(int i=0;i<5;i++){
    suma=suma+arreglo[i];
    cont++;
}

cout<<"La nota media es: "<<(suma/cont)<<endl;

/*mayor y menor nota*/

float menor=arreglo[0] , mayor=arreglo[0];

for(int i=1;i<5;i++){
        if(arreglo[i]<menor){
            menor=arreglo[i];
        };
};

for(int i=1;i<5;i++){
        if(arreglo[i]>mayor){
            mayor=arreglo[i];
        };
     };   

cout<<"La nota menor es: "<<menor<<endl;
cout<<"La nota mayor es: "<<mayor<<endl;

    return 0;
}