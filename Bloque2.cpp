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
virtual void atacar() const {
cout << nombre_ << " ataca de forma basica." << endl;
}
~Personaje() {}
protected:
string nombre_;
int vida_;
int nivel_;
}; 
class Guerrero : public Personaje {
public:
Guerrero(string nombre, int vida, int nivel,
string arma, int fuerza)
: Personaje(nombre, vida, nivel),
arma_(arma),
fuerza_(fuerza) {}
void info_guerrero() const {
cout << " Arma : " << arma_ << endl;
cout << " Fuerza: " << fuerza_ << endl;
}
void atacar() const override {
cout << nombre_ << " golpea con " << arma_ << endl;
cout << " Dano fisico: " << fuerza_ * 2 << endl;
}
private:
string arma_;
int fuerza_;
};

class Mago : public Personaje {
public:
Mago(string nombre, int vida, int nivel,
string escuela, int mana)
: Personaje(nombre, vida, nivel), 
escuela_(escuela),
mana_(mana) {}
void info_mago() const {
cout << " Escuela: " << escuela_ << endl;
cout << " Mana : " << mana_ << endl;
}
void atacar() const override {
cout << nombre_ << " lanza hechizo de " << escuela_ << endl;
cout << " Dano magico: " << mana_ / 2 << endl;
}
private:
string escuela_;
int mana_;
};

int main() {
Personaje p("Aldeano", 30, 1);
p.mostrar(); 

cout << endl;
Guerrero g("Ragnar", 120, 8, "Espada Runa", 58);
g.mostrar(); 
g.info_guerrero(); 

cout << endl;
Mago m("Elara", 75, 7, "Fuego", 120);
m.mostrar(); 
m.info_mago(); 
cout << endl;

p.atacar();
g.atacar();
m.atacar();
return 0;
}