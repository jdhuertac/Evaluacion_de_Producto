#ifndef PERSONA_H
#define PERSONA_H

#include <iostream>
#include <string>

using namespace std;

class Persona {
protected:
    int id;
    string nombres;
    string apellidos;
    string telefono;

public:
    Persona();
    Persona(int id, const string& nombres,
            const string& apellidos, const string& telefono);
    virtual ~Persona();

    virtual void mostrarDatos() const = 0;

    int getId() const;
    string getNombres() const;
    string getApellidos() const;
    string getTelefono() const;
    void setTelefono(const string& telefono);
};

#endif
