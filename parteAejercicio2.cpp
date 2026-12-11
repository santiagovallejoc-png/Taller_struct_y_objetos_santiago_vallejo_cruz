//Santiago Vallejo Cruz 202661064-2724
/*
 Taller integrador — Parte A · Ejercicio 2 (PLANTILLA)
*/

#include <iostream>
#include <string>
using namespace std;

// TODO: Definir struct Producto
struct Producto {
    string nombre;
    double precio;
    int stock;
};

void leer(Producto& p){
    // TODO: pedir nombre, precio y stock
    cout<<"Ingrese el nombre del producto \n";
    getline(cin, p.nombre);

    cout <<"Ingrese el precio \n";
    cin>>p.precio;

    cout<<"Ingrese el stock \n";
    cin>>p.stock;


}

void imprimir(const Producto& p){
    // TODO: mostrar los datos del producto
    cout<<"----------- Datos del producto -----------"<<"\n";
    cout<<"Nombre: " <<p.nombre<<"\n";
    cout<<"Precio: "<<p.precio<< "\n";
    cout<<"Stock: "<< p.stock <<"\n";
}

bool hayStock(const Producto& p){
    // TODO: true si stock > 0
    return p.stock > 0;

}


bool vender(Producto& p, int cantidad){
    // TODO: validar cantidad y stock; si es válido, restar y retornar true
    if (cantidad <= 0 || cantidad > p.stock){
        return false;

    }

    p.stock=p.stock-cantidad;
    return true;


}

int main(){
    Producto p;
    int cantidad;
    // TODO: leer producto e imprimirlo
    leer(p);
    imprimir(p);
    // TODO: pedir cantidad a vender
    cout<<"\nIngrese la cantidad que desea vender: ";
    cin>>cantidad;
    // TODO: llamar vender e informar si fue OK o FALLIDA
    if (hayStock(p)){
        if(vender(p, cantidad)){
            cout<<"Venta realizada correctamente "<<"\n";
        }else{
            cout<<"Venta fallida"<<"\n";
        }

    }else{
        cout<<"No hay stock disponible"<<"\n";
    }
    // TODO: imprimir producto actualizado
    cout << "-------- Producto actualizado ----------" <<"\n";
    imprimir(p);

    return 0;
}
