

//Taller integrador — Parte A · Ejercicio 2

#include <iostream>
#include <string>
using namespace std;

struct Producto {
    string nombre;
    double precio;
    int stock;
};

void leer(Producto& p) {
    cout << "Nombre: ";
    getline(cin >> ws, p.nombre);

    cout << "Precio: ";
    cin >> p.precio;

    cout << "Stock: ";
    cin >> p.stock;
}

void imprimir(const Producto& p) {
    cout << "Nombre: " << p.nombre << "\n";
    cout << "Precio: " << p.precio << "\n";
    cout << "Stock: " << p.stock << "\n";
}

bool hayStock(const Producto& p) {
    return p.stock > 0;
}

bool vender(Producto& p, int cantidad) {
    if (cantidad <= 0 || !hayStock(p) || cantidad > p.stock) {
        return false;
    }
    p.stock -= cantidad;
    return true;
}

int main() {
    Producto p;

    leer(p);
    imprimir(p);

    int cantidad;
    cout << "Cantidad a vender: ";
    cin >> cantidad;

    if (vender(p, cantidad)) {
        cout << "Venta: OK\n";
    } else {
        cout << "Venta: FALLIDA\n";
    }

    imprimir(p);

    return 0;
}