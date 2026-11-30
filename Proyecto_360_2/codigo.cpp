#include<iostream>
using namespace std;

//Proyecto 1:
//Crear un pequenio diccionario con las siguientes palabras y sus significados

//Programacion:proceso de componer y organizar un conjunto de instrucciones para la creacion de software
//Algoritmo:conjunto de instrucciones definidas, ordenadas y acotadas para resolver un problema
//Estructuras de control:conjunto de reglas que permiten controlar el flujo de ejecucion del programa
//Codigo:conjunto de instrucciones que un desarrollador ordena ejecutar a un computador
//Lenguajes de programacion:lenguaje inform�tico especialmente dise�ado para describir el conjunto de acciones consecutivas 
//o instrucciones que un equipo inform�tico debe ejecutar.

//1)Mostrar todo el diccionario
//2)Pedir una palabra y buscar si esta en el diccionario , si lo esta mostrar el significado
//3)Buscar por indice
//4)Anadir nuevas palabras con su significado desde consola

void mostrarPalabra(string diccionario[10][2]){
    int i= 0;
    while (i<10)
    {
        cout<<diccionario[i][0]<<" => "<<diccionario[i][1]<<"\n";
        i++;
    }
}

int buscarPalabra(string diccionario[10][2]){
    string palabra;
    int i= 0;
    //cin.ignore();
    cout<<"Ingrese la palabra que desea buscar: ";
    getline(cin,palabra);
    while (i<10)
    {
        if(diccionario[i][0].compare(palabra) == 0){
            cout<<diccionario[i][0]<<" => "<<diccionario[i][1]<<"\n";
            return 0;
        }
        i++;
    }
    cout<<"Palabra no encontrada";
    return 0;
}

int buscarIndice(string diccionario[10][2]){
    int indice = 0;
    bool valido = false;
    while (valido == false)
    {
        cout<<"Ingrese el indice que sea buscar (0 a 4):";
        cin>>indice;
        if(indice >= 0 && indice < 10){
            valido = true;
        }
    }
    if(diccionario[indice][0].empty()==0){
            cout<<diccionario[indice][0]<<" => "<<diccionario[indice][1]<<"\n";
            return 0;
    }
    cout<<"El indice esta vacio\n";
    return 0;
}
int agregarPalabra(string diccionario[10][2]){
    string palabra, significado;
    int i = 0;
    cout<<"Ingrese la palabra: ";
    getline(cin, palabra);
    cout<<"Ingrese su significado: ";
    getline(cin, significado);
    while (i<10)
    {
        if(diccionario[i][0].empty()!= 0){//! =
            diccionario[i][0]= palabra;
            diccionario[i][1]= significado;
            cout<<"\n"<<diccionario[i][0]<<": "<<diccionario[i][1];
            cout<<"\nLa palabra se agrego al diccionario con exito";
            return 0;
        } 
        i++;
    }
    cout<<"\nEl diccionario esta lleno.";
    return 0;
}

int main(){
    string diccionario[10][2]= {
        {"Programacion", "proceso de componer y organizar un conjunto de instrucciones para la creacion de software"},
        {"Algoritmo", "conjunto de instrucciones definidas, ordenadas y acotadas para resolver un problema"},
        {"Estructuras de control", "conjunto de reglas que permiten controlar el flujo de ejecuci�n del programa"},
        {"Codigo", "conjunto de instrucciones que un desarrollador ordena ejecutar a un computador"},
        {"Lenguajes de programacion", "lenguaje inform�tico especialmente dise�ado para describir el conjunto de acciones consecutivaso instrucciones que un equipo inform�tico debe ejecutar."},
    };
    //mostrarPalabra(diccionario);
    //buscarPalabra(diccionario);
    //buscarIndice(diccionario);
    agregarPalabra(diccionario);
    mostrarPalabra(diccionario);
    return 0;
}