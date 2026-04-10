#include <iostream>
using namespace std;

int main() {
    int miVariable = 100;           // Dato inicial
    int* miPuntero = &miVariable;   // Enlazamos el puntero a la variable

    cout << "Inicio: " << miVariable << endl; // Muestra 100

    *miPuntero = 500; // Cambiamos el valor desde el puntero, sin tocar miVariable directamente

    cout << "Final: " << miVariable << endl; // Muestra 500 para confirmar el cambio

    return 0;
}