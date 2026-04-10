#include <iostream>
using namespace std;

int main() {
    int num = 10; // Creamos un numero entero de prueba

    int* puntero = &num; // Guardamos la ubicacion de memoria de num

    cout << "Direccion de memoria: " << puntero << endl; // Imprime en que parte de la memoria esta

    cout << "Valor apuntado: " << *puntero << endl; // Imprime el numero que esta dentro, o sea 10

    return 0;
}
