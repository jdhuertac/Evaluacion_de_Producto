#ifndef PACIENTE_H
#define PACIENTE_H

#include "Persona.h"
#include <string>

using namespace std;

class Paciente : public Persona {
private:
    string dni;
    string fechaNacimiento;

public:
    Paciente();
    Paciente(int id, const string& nombres, const string& apellidos,
             const string& telefono, const string& dni,
             const string& fechaNacimiento);

    void mostrarDatos() const override;
    void actualizarDatos(const string& telefono,
                         const string& fechaNacimiento);

    string getDni() const;
    string getFechaNacimiento() const;
};

#endif
