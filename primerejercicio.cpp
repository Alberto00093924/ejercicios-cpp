#include <iostream>
using namespace std;

struct Producto {
    int codigo;
    char nombre[50]; 
    float precio;
    int cantidad;
};

void buscarProducto(Producto productos[], int n, int codigoBuscado) {
    bool encontrado = false;
    for (int i = 0; i < n; i++) {
        if (productos[i].codigo == codigoBuscado) {
            cout << "\nProducto encontrado:\n";
            cout << "Codigo: " << productos[i].codigo << endl;
            cout << "Nombre: " << productos[i].nombre << endl;
            cout << "Precio: $" << productos[i].precio << endl;
            cout << "Cantidad en stock: " << productos[i].cantidad << endl;
            encontrado = true;
            break;
        }
    }
    if (!encontrado) {
        cout << "\nNo se encontro ningun producto con ese codigo.\n";
    }
}

float valorInventario(Producto productos[], int n) {
    float total = 0;
    for (int i = 0; i < n; i++) {
        total += productos[i].precio * productos[i].cantidad;
    }
    return total;
}

int main() {
    int n;
    cout << "Cuantos productos desea ingresar? ";
    cin >> n;

    Producto productos[n];

    for (int i = 0; i < n; i++) {
        cout << "\nProducto " << i+1 << endl;
        cout << "Codigo: ";
        cin >> productos[i].codigo;
        cin.ignore();
        cout << "Nombre: ";
        cin.getline(productos[i].nombre, 50);
        cout << "Precio: ";
        cin >> productos[i].precio;
        cout << "Cantidad en stock: ";
        cin >> productos[i].cantidad;
        cin.ignore();
    }

    int codigoBuscado;
    cout << "\nIngrese el codigo del producto a buscar: ";
    cin >> codigoBuscado;
    buscarProducto(productos, n, codigoBuscado);

    float total = valorInventario(productos, n);
    cout << "\nEl valor total del inventario es: $" << total << endl;

    return 0;
}
