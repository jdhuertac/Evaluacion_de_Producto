#ifndef PROFESIONAL_H
#define PROFESIONAL_H

#include "Persona.h"
#include <string>

using namespace std;

class Profesional : public Persona {
private:
    string especialidad;
    string numeroColegiatura;

public:
    Profesional();
    Profesional(int id, const string& nombres, const string& apellidos,
                const string& telefono, const string& especialidad,
                const string& numeroColegiatura);

    void mostrarDatos() const override;
    void consultarAgenda() const;

    string getEspecialidad() const;
    string getNumeroColegiatura() const;
};

#endif
