#include <iostream>
#include <cstdlib>
//metodo Mallac
using namespace std;
int main(){
    int n;
    cout<<"Ingrese la cantidad de elementos: ";
    cin>>n;

    int *arreglo = new int[n];

    //asignar multiplos de 10
    for (int i = 0; i < n; i++)
    {
        arreglo[i] = (i + 1) * 10;
    }
    //Imprimir los elementos
    for(int i =0; i< n; i++){
        cout<<"Pocision ["<<i<<"] = "<<arreglo[i]<<"\n";
    }
    delete[] arreglo;//Libera la memoria reservada com new
    //Evita que el puntero quede apuntando a la memoria liberada
    arreglo = nullptr;
    for(int i =0; i< n; i++){
        cout<<"Pocision ["<<i<<"] = "<<arreglo[i]<<"\n";
    }
    return 0;
}