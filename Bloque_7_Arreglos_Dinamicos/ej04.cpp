#include<iostream>
#include<vector>
using namespace std;
int main(){
    int tamanio = 5;
    vector<int> datos(tamanio,0); //Crear un vector de 5 enteros inicando en 0
    datos.push_back(100); //Agrega un elemnto automaticamente
    //Recorre cada elemento del vector usando un bucle basado en rango
    for(int valor : datos){
        cout<<valor<<", ";
    }
    cout<<"\n";
    return 0;
}