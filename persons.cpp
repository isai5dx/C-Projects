// Ejemplo sencillo de clases en C++

#include <iostream>
#include <string>
using namespace std;

class Persona {
private:
    string nombre;
    int edad;
public:
    // Constructor
    Persona(string n, int e) {
        nombre = n;
        edad = e;
    }

    void mostrarDatos() {
        cout << "Nombre: " << nombre << ", Edad: " << edad << endl;
    }
};

int main() {
    Persona p1("Juan", 30);
    p1.mostrarDatos();

    return 0;
}