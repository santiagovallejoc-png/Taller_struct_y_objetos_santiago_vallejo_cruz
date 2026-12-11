//Santiago Vallejo Cruz 202661064-2724
/*
  Taller integrador — Parte A · Ejercicio 1 (PLANTILLA)
*/

#include <iostream>
#include <string>
using namespace std;

// TODO: Definir struct Estudiante
struct Estudiante{
    string nombre;
    string codigo;
    double nota;

};


void leer(Estudiante& e){
    // TODO: pedir nombre, codigo y nota con cin / getline
    cout<<"Por favor ingrese el nombre del estudiante \n";//pedimos los datos del estudiante
    getline(cin, e.nombre);//utilize el getline para que pueda ingresar su nombre completo con los espacios

    cout<<"Por favor ingrese el codigo del estudiante \n";
    cin>>e.codigo;

    cout<<"Por favor ingrese la nota del estudiante \n";
    cin>>e.nota;
}

void imprimir(const Estudiante& e){
    // TODO: mostrar nombre, codigo y nota
    cout<<"----------- Datos del estudiante ----------"<<"\n";
    cout<<"Nombre: "<<e.nombre<<"\n";//imprimimos los datos del estudiante
    cout<<"Codigo: " <<e.codigo<<"\n";
    cout<<"Nota: " <<e.nota<<"\n";


}


bool aprobo(const Estudiante& e){
    // TODO: retornar true si nota >= 3.0
    return e.nota >=3.0;//si la nota es mayor o igual a 3 retorna un valor verdadero

}

int main() {
    Estudiante e;
    // TODO: llamar leer, imprimir y mostrar si aprobo    
    leer(e);
    imprimir(e);//llamamos las funciones
    if(aprobo(e)){
        cout<<"Resultado: Aprobo" << endl;
    }else {
        cout<<"Resultado: No aprobo" << endl;
    }

    return 0;

}
