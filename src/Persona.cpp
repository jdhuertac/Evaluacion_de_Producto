#include "Persona.h"

using namespace std;

Persona::Persona() : id(0), nombres(""), apellidos(""), telefono("") {}

Persona::Persona(int id, const string& nombres,
                 const string& apellidos, const string& telefono)
    : id(id), nombres(nombres), apellidos(apellidos), telefono(telefono) {}

Persona::~Persona() {}

int Persona::getId() const { return id; }
string Persona::getNombres() const { return nombres; }
string Persona::getApellidos() const { return apellidos; }
string Persona::getTelefono() const { return telefono; }

void Persona::setTelefono(const string& telefono) {
    this->telefono = telefono;
}
