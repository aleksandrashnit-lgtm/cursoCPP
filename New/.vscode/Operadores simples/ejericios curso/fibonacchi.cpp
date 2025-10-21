#include <iostream>

using namespace std;
int main(){

    //fibonacci
    int a1=0 , a2=1 , a , num;
    cout<<"introduce numero de fibonacci que quieres ver: "<<endl;
    cin>>num;
   if(num<2){cout<<"el numero es: "<<num<<endl;}
    else{for(int i=3;i<=num;i++){
        a=a1+a2;
        a1=a2;
        a2=a;
    }cout<<"el numero es: "<<a<<endl;}

    return 0;
}