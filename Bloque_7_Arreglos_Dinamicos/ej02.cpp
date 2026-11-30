#include <iostream>
#include <cstdlib>
//metodo Mallac
using namespace std;
int main(){
    int numero[10]= {1,2,33,4,23,5,65,43,65,10};
    //cout<<numero[9];
    int *numeros2 = (int *)malloc(sizeof(int)*10);
    *(numeros2) = 1 ;
    *(numeros2+1) = 2 ;
    *(numeros2+2) = 33 ;
    *(numeros2+7) = 4 ;         //este
    *(numeros2+4) = 44 ;
    *(numeros2+5) = 5 ;
    *(numeros2+6) = 52 ;
    *(numeros2+3) = 19 ;        //este
    *(numeros2+8) = 21 ;
    *(numeros2+9) = 0 ;

    for(int i = 0; i<10; i++){
        cout<<"posicion["<<i<<"] = "<<numeros2[i]<<"\n";
    }
  
    return 0;
}