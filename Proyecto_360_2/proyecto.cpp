#include<iostream>
using namespace std;

//Proyecto 1:
//Crear un peque�o diccionario con las siguientes palabras y sus significados

//Programacion:proceso de componer y organizar un conjunto de instrucciones para la creacion de software
//Algoritmo:conjunto de instrucciones definidas, ordenadas y acotadas para resolver un problema
//Estructuras de control:conjunto de reglas que permiten controlar el flujo de ejecuci�n del programa
//Codigo:conjunto de instrucciones que un desarrollador ordena ejecutar a un computador
//Lenguajes de programacion:lenguaje inform�tico especialmente dise�ado para describir el conjunto de acciones consecutivas 
//o instrucciones que un equipo inform�tico debe ejecutar.

//1)Mostrar todo el diccionario
//2)Pedir una palabra y buscar si esta en el diccionario , si lo esta mostrar el significado
//3)Buscar por indice
//4)A�adir nuevas palabras con su significado desde consola

void MostrarDiccionario(string diccionario[10][2]){
    for(int i=0; i<10; i++){
        cout<<diccionario[i][0]<<" = "<<diccionario[i][1]<<"\n";
    }
}

int BuscarPalabra(string diccionario[10][2]){
    string palabra;
    cout<<"Ingrese la palabra que desea buscar: ";
    cin.ignore();
    getline(cin, palabra);
    for(int i=0; i<10; i++){
        if(diccionario[i][0].compare(palabra) == 0){
            cout<<diccionario[i][0]<<" = "<<diccionario[i][1]<<"\n";
            return 0;
        }
    }
    cout<<"\nLa palabra buscada no se encontro en el diccionario";
    return 0;
}

int BuscarIndice(string diccionario[10][2]){
    int indice = 0;
    bool validar = false;
    while (validar == false)
    {
        cout<<"Ingrese el indice que sea buscar: ";
        fflush(stdin);
        cin>>indice;
        if(indice>= 0 && indice <= 10){
            validar=true;
        }
    }
    if(diccionario[indice][0].empty()==0){
        cout<<diccionario[indice][0]<<" = "<<diccionario[indice][1]<<"\n";
        return 0;
    }
    cout<<"\nEl indice no tiene informacion";
    return 0;
}

int AgregarPalabra(string diccionario[10][2]){
    string palabra, significado;
    cout<<"Ingrese la palabra que desea agregar: ";
    cin.ignore();
    getline(cin,palabra);
    cout<<"Ingresa el significado: ";
    getline(cin,significado);
    for(int i=0; i<10; i++){
        if(diccionario[i][0].empty() == 1){
            diccionario[i][0] = palabra;
            diccionario[i][1] = significado;
            cout<<"El diccionario a sido actualizado con exito\n";
            return 0;
        }
    }
    cout<<"El diccionario esta completo, no es posible agregar\n";
    return 0;
}

int main(){
    int opcion = 0, opc = 0;
    string diccionario[10][2]= {
        {"Programacion", "proceso de componer y organizar un conjunto de instrucciones para la creacion de software"},
        {"Algoritmo", "conjunto de instrucciones definidas, ordenadas y acotadas para resolver un problema"},
        {"Estructuras de control", "conjunto de reglas que permiten controlar el flujo de ejecuci�n del programa"},
        {"Codigo", "conjunto de instrucciones que un desarrollador ordena ejecutar a un computador"},
        {"Lenguajes de programacion", "lenguaje inform�tico especialmente dise�ado para describir el conjunto de acciones consecutivaso instrucciones que un equipo inform�tico debe ejecutar."},
    };
    //
    //
    //
    //

    while(opc == 0){
        cout<<"Ingrese la opcion que desea realizar:\n";
        cout<<"1) Mostrar diccionario\n";
        cout<<"2) Buscar palabra\n";
        cout<<"3) Buscar indice\n";
        cout<<"4) Agregar palabra\n";
        cout<<"5) Salir del programa\n";
        cout<<"Ingrese opcion: ";
        cin>>opcion;
        switch (opcion)
        {
            case 1: MostrarDiccionario(diccionario); break;
            case 2: BuscarPalabra(diccionario); break;
            case 3: BuscarIndice(diccionario); break;
            case 4: AgregarPalabra(diccionario); break;
            case 5: opc =1; break;
            default: cout<<"Opcion no valida, ingrese opcion valida de 1 a 5";
        }
    }
    return 0;
}