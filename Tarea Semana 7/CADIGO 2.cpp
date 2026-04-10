#include <iostream>
using namespace std;

// Metodo para cruzar los valores usando sus direcciones
void intercambiar(int* a, int* b) {
    int temporal = *a; // Rescatamos el primer valor en una variable extra
    *a = *b;           // Sobrescribimos el primero con el dato del segundo
    *b = temporal;     // Le pasamos el valor original del primero al segundo
}

int main() {
    int x = 15;
    int y = 30;

    cout << "Antes del cambio: x = " << x << ", y = " << y << endl;

    // Enviamos las ubicaciones exactas de x e y a la funcion
    intercambiar(&x, &y);

    cout << "Despues del cambio: x = " << x << ", y = " << y << endl;

    return 0;
}
