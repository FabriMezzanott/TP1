#include <iostream>
using namespace std;
int main(){
int numeros[5];
    
for(int i=0; i<5; i++){
cout<<"Digite el numero "<<(i+1)<<": "; cin>>numeros[i];
}
    
cout<<"Numeros ingresados:";
for(int i=0; i<5; i++){
cout<<numeros[i]<<" ";
}
    
return 0;
}
