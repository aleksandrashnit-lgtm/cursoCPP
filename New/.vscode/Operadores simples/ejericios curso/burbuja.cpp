#include <iostream>

using namespace std;

int main (){
    
    int a[]={6,5,9,3,0,1,8,7,4,2};
        
    for(int i=0;i<10;i++){
            for(int e=0;e<9;e++){/*no habrá con qué comparar el ulyimo elemento, por eso 9 y no 10*/
                if(a[e]>a[e+1]){
                    int aux=a[e];/*para guardar el valor para que no dezaparesca*/
                    a[e]=a[e+1];
                    a[e+1]=aux;

                };
            };
            
        };

for(int e=0;e<10;e++){
            cout<<a[e]<<" ";};
            
    return 0;
    }