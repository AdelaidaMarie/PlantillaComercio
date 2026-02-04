#include "Principal.h"
#include <iostream>
#include <vector>
#include <iomanip>

using namespace std;

struct Producto {
    int id;
    string nombre;
    double precio;
};

vector<Producto> catalogo = {
    {1, "Laptop", 1200},
    {2, "Mouse", 25},
    {3, "Teclado", 45},
    {4, "Monitor", 300}
};

vector<Producto> carrito;

void limpiarPantalla() {
#ifdef _WIN32
    system("cls");
#else
    system("clear");
#endif
}

void mostrarProductos() {
    cout << "\n";
    for (auto& p : catalogo) {
        cout << " " << p.id << ". " << setw(10) << left << p.nombre
            << " $ " << p.precio << "               \n";
    }
    cout << "\n";
}

void mostrarCarrito() {
    double total = 0;
    cout << "\n";
    if (carrito.empty()) {
        cout << " Carrito vacio                           \n";
    }
    else {
        for (auto& p : carrito) {
            cout << " " << setw(10) << left << p.nombre
                << " $ " << p.precio << "                 \n";
            total += p.precio;
        }
    }
    cout << "\n";
    cout << " TOTAL: $ " << total << "\n";
    cout << "\n";
}

int main() {
    int opcion, id;

    do {
        limpiarPantalla();
        cout << "E-COMMERCE C++\n\n";
        cout << "1. Ver productos\n";
        cout << "2. Agregar al carrito\n";
        cout << "3. Ver carrito\n";
        cout << "4. Comprar\n";
        cout << "0. Salir\n\n";
        cout << "Opcion: ";
        cin >> opcion;

        switch (opcion) {
        case 1:
            limpiarPantalla();
            mostrarProductos();
            system("pause");
            break;

        case 2:
            mostrarProductos();
            cout << "\nID del producto: ";
            cin >> id;
            for (auto& p : catalogo) {
                if (p.id == id) {
                    carrito.push_back(p);
                    cout << "✔ Agregado al carrito\n";
                }
            }
            system("pause");
            break;

        case 3:
            limpiarPantalla();
            mostrarCarrito();
            system("pause");
            break;

        case 4:
            limpiarPantalla();
            mostrarCarrito();
            cout << "\n Compra realizada con exito\n";
            carrito.clear();
            system("pause");
            break;
        }
    } while (opcion != 0);

    return 0;
}