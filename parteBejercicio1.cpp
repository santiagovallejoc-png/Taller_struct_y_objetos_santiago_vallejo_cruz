//Santiago Vallejo Cruz 202661064-2724
/*
  Taller integrador — Parte B · Ejercicio 1 (PLANTILLA)
*/
#include <iostream>
using namespace std;

class Rectangulo{
private:
// TODO: base, altura
    double base;
    double altura;
public:
// TODO: setBase, setAltura (validar > 0)
    void setBase(double b){
        if(b> 0){
            base =b;

        }else{
            base=0;

        }

    }

    void setAltura(double a){
        if(a>0){
            altura=a;
        }else{
            altura=0;
        }

    }

    // TODO: getBase, getAltura
    double getBase(){
        return base;
    }

    double getAltura(){
        return altura;
    }

    // TODO: area, perimetro, imprimir
    double area(){
        return base*altura;
    }
    double perimetro(){
        return 2*(base+altura);
    }
    void imprimir(){
        cout<<"-------Restulados--------"<<"\n";
        cout<<"Base "<<getBase()<<"\n";
        cout<<"Altura "<<getAltura()<<"\n";
        cout<<"Area "<<area()<<"\n";
        cout<<"Perimetro "<<perimetro()<<"\n";

    }


};

int main(){

    double b;
    double a;
    // TODO: pedir base y altura con cin
    cout<<"Ingrese la base del ractangulo\n";
    cin>>b;
    cout<<"Ingrese la altura del rectangulo\n";
    cin>>a;
    // TODO: crear objeto, usar setters e imprimir
    Rectangulo r;
    r.setBase(b);
    r.setAltura(a);
    r.imprimir();

    return 0;
}
