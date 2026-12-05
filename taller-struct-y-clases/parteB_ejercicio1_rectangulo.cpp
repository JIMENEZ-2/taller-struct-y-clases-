

//Taller integrador — Parte B · Ejercicio 1

#include <iostream>
using namespace std;

class Rectangulo {
private:
    double base;
    double altura;

public:
    void setBase(double b) {
        if (b > 0) {
            base = b;
        } else {
            base = 0;
        }
    }

    void setAltura(double h) {
        if (h > 0) {
            altura = h;
        } else {
            altura = 0;
        }
    }

    double getBase() const {
        return base;
    }

    double getAltura() const {
        return altura;
    }

    double area() const {
        return base * altura;
    }

    double perimetro() const {
        return 2 * (base + altura);
    }

    void imprimir() const {
        cout << "Base: " << base << "\n";
        cout << "Altura: " << altura << "\n";
        cout << "Area: " << area() << "\n";
        cout << "Perimetro: " << perimetro() << "\n";
    }
};

int main() {
    double base, altura;
    cout << "Base: ";
    cin >> base;
    cout << "Altura: ";
    cin >> altura;

    Rectangulo r;
    r.setBase(base);
    r.setAltura(altura);
    r.imprimir();

    return 0;
}