#include<iostream>
using namespace std;
//TABLERO DE PALABRAS
string palabras[2][3];
string titulo = "***** TABLERO DE PALABRAS *****";

void cargarPalabras(){
    for (int f = 0; f < 2; f++)
    {
        for(int c = 0; c<3; c++){
            cout<<"Palabras ["<<f<<"]["<<c<<"]: ";
            cin>>palabras[f][c];
        }
    }
}
void mostrarPalabras(){
    for (int f = 0; f < 2; f++)
    {
        for(int c = 0; c<3; c++){
            cout<<palabras[f][c]<<", ";
        }
        cout<<"\n";
    }
}
string buscarCelda(int f, int c){
    string dato = palabras[f][c];
    return dato;
}
int main(){
    cargarPalabras();
    mostrarPalabras();
    cout<<"\n"<<titulo<<"\n";
    cout<<"Palabra [0][2]: "<<buscarCelda(0,2)<<"\n";
    return 0;
}