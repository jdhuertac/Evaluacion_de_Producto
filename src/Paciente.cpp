#include "Paciente.h"
#include <iostream>

using namespace std;

Paciente::Paciente()
    : Persona(), dni(""), fechaNacimiento("") {}

Paciente::Paciente(int id, const string& nombres,
                   const string& apellidos, const string& telefono,
                   const string& dni, const string& fechaNacimiento)
    : Persona(id, nombres, apellidos, telefono),
      dni(dni), fechaNacimiento(fechaNacimiento) {}

void Paciente::mostrarDatos() const {
    cout << "Paciente: " << nombres << " " << apellidos
              << " | ID: " << id << " | DNI: " << dni
              << " | Telefono: " << telefono
              << " | Nacimiento: " << fechaNacimiento << '\n';
}

void Paciente::actualizarDatos(const string& telefono,
                               const string& fechaNacimiento) {
    setTelefono(telefono);
    this->fechaNacimiento = fechaNacimiento;
}

string Paciente::getDni() const { return dni; }
string Paciente::getFechaNacimiento() const { return fechaNacimiento; }
