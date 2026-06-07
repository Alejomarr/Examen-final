#ifndef CATEDRATICO_H
#define CATEDRATICO_H
#include "Persona.h"
#include <iomanip>

class Catedratico : public Persona {
private:
    string nit;
    float  salario;
    string universidad;
    bool   activo;

public:
    Catedratico() : Persona(), salario(0.0f), activo(true) {}

    Catedratico(int id, const string& nombres, const string& apellidos,
                const string& direccion, const string& telefono,
                const string& fecha_nacimiento,
                const string& nit, float salario,
                const string& universidad, bool activo)
        : Persona(id, nombres, apellidos, direccion, telefono, fecha_nacimiento),
          nit(nit), salario(salario), universidad(universidad), activo(activo) {}

    int    getId()              const { return id; }
    string getNombres()         const { return nombres; }
    string getApellidos()       const { return apellidos; }
    string getDireccion()       const { return direccion; }
    string getTelefono()        const { return telefono; }
    string getFechaNacimiento() const { return fecha_nacimiento; }

    void setId(int v)                    { id = v; }
    void setNombres(const string& v)     { nombres = v; }
    void setApellidos(const string& v)   { apellidos = v; }
    void setDireccion(const string& v)   { direccion = v; }
    void setTelefono(const string& v)    { telefono = v; }
    void setFechaNacimiento(const string& v) { fecha_nacimiento = v; }

    string getNit()         const { return nit; }
    float  getSalario()     const { return salario; }
    string getUniversidad() const { return universidad; }
    bool   getActivo()      const { return activo; }

    void setNit(const string& v)        { nit = v; }
    void setSalario(float v)            { salario = v; }
    void setUniversidad(const string& v){ universidad = v; }
    void setActivo(bool v)              { activo = v; }

    void crear() override {
        cout << "\n=== REGISTRAR CATEDRATICO ===\n";
        cout << "Nombres         : "; getline(cin, nombres);
        cout << "Apellidos       : "; getline(cin, apellidos);
        cout << "Direccion       : "; getline(cin, direccion);
        cout << "Telefono        : "; getline(cin, telefono);
        cout << "Fecha nacimiento: "; getline(cin, fecha_nacimiento);
        cout << "NIT             : "; getline(cin, nit);
        cout << "Salario         : "; cin >> salario; cin.ignore();
        cout << "Universidad     : "; getline(cin, universidad);
        char op;
        cout << "Activo (s/n)    : "; cin >> op; cin.ignore();
        activo = (op == 's' || op == 'S');
        cout << ">> Catedratico registrado exitosamente.\n";
    }

    void leer() override {
        cout << "\n=== DATOS DEL CATEDRATICO ===\n"
             << "ID              : " << id              << "\n"
             << "Nombres         : " << nombres         << "\n"
             << "Apellidos       : " << apellidos       << "\n"
             << "Direccion       : " << direccion       << "\n"
             << "Telefono        : " << telefono        << "\n"
             << "Fecha nacimiento: " << fecha_nacimiento<< "\n"
             << "NIT             : " << nit             << "\n"
             << "Salario         : Q" << fixed << setprecision(2) << salario << "\n"
             << "Universidad     : " << universidad     << "\n"
             << "Activo          : " << (activo ? "Si" : "No") << "\n";
    }
    
    void actualizar() override {
        cout << "\n=== ACTUALIZAR CATEDRATICO ===\n";
        cout << "Nuevo telefono (actual: " << telefono << "): ";
        getline(cin, telefono);
        cout << "Nueva direccion (actual: " << direccion << "): ";
        getline(cin, direccion);
        cout << "Nuevo salario (actual: " << salario << "): ";
        cin >> salario; cin.ignore();
        cout << ">> Datos actualizados.\n";
    }

    void borrar() override {
        activo = false;
        cout << ">> Catedratico con ID " << id << " desactivado.\n";
    }
};

#endif // CATEDRATICO_H

