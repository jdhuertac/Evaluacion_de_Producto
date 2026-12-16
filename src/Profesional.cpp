#include "Profesional.h"
#include <iostream>

using namespace std;

Profesional::Profesional()
    : Persona(), especialidad(""), numeroColegiatura("") {}

Profesional::Profesional(int id, const string& nombres,
                         const string& apellidos, const string& telefono,
                         const string& especialidad,
                         const string& numeroColegiatura)
    : Persona(id, nombres, apellidos, telefono),
      especialidad(especialidad), numeroColegiatura(numeroColegiatura) {}

void Profesional::mostrarDatos() const {
    cout << "Profesional: " << nombres << " " << apellidos
              << " | ID: " << id << " | Especialidad: " << especialidad
              << " | Colegiatura: " << numeroColegiatura
              << " | Telefono: " << telefono << '\n';
}

void Profesional::consultarAgenda() const {
    cout << "La agenda del profesional " << nombres << " "
              << apellidos << " se consulta desde el sistema de citas.\n";
}

string Profesional::getEspecialidad() const { return especialidad; }
string Profesional::getNumeroColegiatura() const { return numeroColegiatura; }
