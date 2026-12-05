

//Taller integrador — Parte B · Ejercicio 2

#include <iostream>
#include <string>
using namespace std;

class CuentaBancaria {
private:
    string titular;
    double saldo;

public:
    void setTitular(const string& t) {
        titular = t;
    }

    void setSaldoInicial(double s) {
        if (s < 0) {
            saldo = 0;
        } else {
            saldo = s;
        }
    }

    string getTitular() const {
        return titular;
    }

    double getSaldo() const {
        return saldo;
    }

    bool depositar(double monto) {
        if (monto > 0) {
            saldo += monto;
            return true;
        }
        return false;
    }

    bool retirar(double monto) {
        if (monto > 0 && monto <= saldo) {
            saldo -= monto;
            return true;
        }
        return false;
    }

    void imprimir() const {
        cout << "Titular: " << titular << "\n";
        cout << "Saldo: " << saldo << "\n";
    }
};

int main() {
    string titular;
    double saldoInicial, montoDeposito, montoRetiro;

    cout << "Titular: ";
    getline(cin >> ws, titular);

    cout << "Saldo inicial: ";
    cin >> saldoInicial;

    cout << "Monto a depositar: ";
    cin >> montoDeposito;

    cout << "Monto a retirar: ";
    cin >> montoRetiro;

    CuentaBancaria cuenta;
    cuenta.setTitular(titular);
    cuenta.setSaldoInicial(saldoInicial);

    if (cuenta.depositar(montoDeposito)) {
        cout << "Deposito: OK\n";
    } else {
        cout << "Deposito: FALLIDO\n";
    }

    if (cuenta.retirar(montoRetiro)) {
        cout << "Retiro: OK\n";
    } else {
        cout << "Retiro: FALLIDO\n";
    }

    cuenta.imprimir();

    return 0;
}