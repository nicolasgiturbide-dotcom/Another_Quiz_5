#include <iostream>
#include <string>
using namespace std;
struct Espada {
string nombre; // public por defecto
int dano;
}; // <-- quita este ';' y mira el error del compilador
int main() {
Espada e;
e.nombre = "Hacha";
e.dano = 42;
cout << e.nombre << " -- dano: " << e.dano << endl;
return 0;
}