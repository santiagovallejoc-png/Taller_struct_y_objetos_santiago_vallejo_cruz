//Santiago Vallejo Cruz 202661064-2724
/*
  Taller integrador — Parte B · Ejercicio 2 (PLANTILLA)
*/
#include <iostream>
#include <string>
using namespace std;

class CuentaBancaria {
private:
    // TODO: titular, saldo
    string titular;
    double saldo;
public:
    // TODO: setTitular, setSaldoInicial
    void setTitular(string t){
        titular=t;

    }
    void setSaldoInicial(double s){
        if (s>=0){
            saldo=s;
        }else{
            saldo=0;

        }


    }
    // TODO: getTitular, getSaldo
    string getTitular(){

        return titular;
    }

    double getSaldo(){
        return saldo;
    }
    // TODO: depositar, retirar, imprimir
    void depositar(double monto){
        if(monto>0){
            saldo=saldo+monto;
            cout<<"Depositaste correctamente "<<"\n";
        }else{

            cout<<"Monto de deposito invalido" <<"\n";
        }
    
    }
    bool retirar(double monto){
        if(monto>0 && monto<=saldo){
            saldo=saldo-monto;
            return true;
        
        } else{
            return false;
        }
    }

    void imprimir(){
        cout<<"-------- Estado Final ---------"<<"\n";
        cout<<"Titular "<<getTitular()<<"\n";
        cout<<"Saldo final "<<getSaldo()<<"\n";

    }
};

int main() {
    string nombre;
    double saldoInicial;
    double deposito;
    double retiro;
    // TODO: leer titular, saldo inicial, deposito y retiro con cin
    cout<<"Ingrese el nombre del titular\n";
    cin>>nombre;
    cout<<"Ingrese el saldo inicial\n";
    cin>>saldoInicial;
    cout<<"Ingrese el monto que desea depositar\n";
    cin>>deposito;
    cout<<"Ingrese el monto que desea retirar\n";
    cin>>retiro;
    // TODO: crear objeto, aplicar operaciones e imprimir
    CuentaBancaria cuenta;
    cuenta.setTitular(nombre);
    cuenta.setSaldoInicial(saldoInicial);

    cuenta.depositar(deposito);

    if(cuenta.retirar(retiro)){
        cout<<"Su retiro se realizo correctamente"<<"\n";
    }else{
        cout<<"No se pudo realizar el retiro correctamente"<<"\n";
    }
    cuenta.imprimir();

    return 0;



    
}
