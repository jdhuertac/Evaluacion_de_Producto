#include <iostream>
#include <vector>
#include <string>
#include <fstream>

using namespace std;

class Cita {
private:
    int codigo;
    string fecha;
    string hora;
    string motivo;
    string estado;

public:
    Cita() {
        codigo = 0;
        fecha = "";
        hora = "";
        motivo = "";
        estado = "Pendiente";
    }

    Cita(int c, string f, string h, string m, string e) {
        codigo = c;
        fecha = f;
        hora = h;
        motivo = m;
        estado = e;
    }

    void cambiarEstado(string nuevoEstado) {
        estado = nuevoEstado;
    }

    void mostrarCita() const {
        cout << "\nCodigo: " << codigo;
        cout << "\nFecha: " << fecha;
        cout << "\nHora: " << hora;
        cout << "\nMotivo: " << motivo;
        cout << "\nEstado: " << estado << endl;
    }

    int getCodigo() const {
        return codigo;
    }

    friend ostream& operator<<(ostream& salida, const Cita& c) {
        salida << c.codigo << " "
               << c.fecha << " "
               << c.hora << " "
               << c.motivo << " "
               << c.estado;

        return salida;
    }
};
