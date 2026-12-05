

//Taller integrador — Parte A · Ejercicio 1

#include <iostream>
#include <string>
using namespace std;

struct Estudiante {
    string nombre;
    string codigo;
    double nota;
};

void leer(Estudiante& e) {
    cout << "Nombre: ";
    getline(cin >> ws , e.nombre);

    cout << "Codigo: ";
    cin >> e.codigo;

    cout << "Nota: ";
    cin >> e.nota;
}

void imprimir(const Estudiante& e) {
    cout << "Nombre: " << e.nombre << "\n";
    cout << "Codigo: " << e.codigo << "\n";
    cout << "Nota: " << e.nota << "\n";
}

bool aprobo(const Estudiante& e) {
    return e.nota >= 3.0;
}

int main() {
    Estudiante e;

    leer(e);
    imprimir(e);

    if (aprobo(e)) {
        cout << "Estado: Aprobo\n";
    } else {
        cout << "Estado: No aprobo\n";
    }

    return 0;
}