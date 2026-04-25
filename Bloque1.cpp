#include <iostream>
#include <string>
using namespace std;
class Personaje {
public:
Personaje(string nombre, int vida, int nivel)
: nombre_(nombre),
vida_(vida),
nivel_(nivel) {}
void mostrar() const {
cout << "[" << nivel_ << "] " << nombre_
<< " HP: " << vida_ << endl;
}
string getNombre() const { return nombre_; }
int getVida() const { return vida_; }
int getNivel() const { return nivel_; }

~Personaje() {}
protected:
string nombre_;
int vida_;
int nivel_;
}; 
int main() {
Personaje p("Thorin", 100, 5);
p.mostrar();

Personaje q("Elara", 85, 3);
q.mostrar();

return 0;
}