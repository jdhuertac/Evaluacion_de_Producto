class Persona {
protected:
    int id;
    string nombres;
    string apellidos;
    string telefono;

public:
    Persona() {
        id = 0;
        nombres = "";
        apellidos = "";
        telefono = "";
    }

    virtual void mostrarDatos() const = 0;

    int getId() const {
        return id;
    }

    virtual ~Persona() {}
};


class Paciente : public Persona {
private:
    string dni;
    string fechaNacimiento;

public:
    Paciente() {
        dni = "";
        fechaNacimiento = "";
    }

    void actualizarDatos() {
        cout << "\nNuevo telefono: ";
        cin >> telefono;
    }

    void mostrarDatos() const override {
        cout << "\nID: " << id;
        cout << "\nNombres: " << nombres;
        cout << "\nApellidos: " << apellidos;
        cout << "\nTelefono: " << telefono;
        cout << "\nDNI: " << dni;
        cout << "\nFecha de nacimiento: " << fechaNacimiento << endl;
    }

    friend class SistemaCitas;
};


class Profesional : public Persona {
private:
    string especialidad;
    string numeroColegiatura;

public:
    Profesional() {
        especialidad = "";
        numeroColegiatura = "";
    }

    void consultarAgenda() {
        cout << "\nEl profesional puede consultar las citas de la agenda.\n";
    }

    void mostrarDatos() const override {
        cout << "\nID: " << id;
        cout << "\nNombres: " << nombres;
        cout << "\nApellidos: " << apellidos;
        cout << "\nTelefono: " << telefono;
        cout << "\nEspecialidad: " << especialidad;
        cout << "\nNumero de colegiatura: " << numeroColegiatura << endl;
    }

    friend class SistemaCitas;
};
