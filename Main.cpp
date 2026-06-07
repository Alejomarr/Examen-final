#include <iostream>
#include <vector>
#include "Catedratico.h"
using namespace std;
 
// Muestra el menú principal
void mostrarMenu() {
    cout << "\n+----------------------------------+\n"
         << "¦   SISTEMA DE CATEDRATICOS        ¦\n"
         << "¦----------------------------------¦\n"
         << "¦  1. Registrar catedratico        ¦\n"
         << "¦  2. Ver todos                    ¦\n"
         << "¦  3. Actualizar catedratico       ¦\n"
         << "¦  4. Eliminar catedratico         ¦\n"
         << "¦  0. Salir                        ¦\n"
         << "+----------------------------------+\n"
         << "Opcion: ";
}
 
int buscarPorId(const vector<Catedratico>& lista, int id) {
    for (int i = 0; i < (int)lista.size(); i++)
        if (lista[i].getId() == id) return i;
    return -1;
}
 
int main() {
    vector<Catedratico> lista;
    int siguiente_id = 1;
    int opcion;

    lista.push_back(Catedratico(siguiente_id++,
        "Carlos Alberto", "Ramirez Lopez",
        "Av. Reforma 12-34 Z.9", "55551234", "1985-03-15",
        "1234567-8", 8500.00f, "Universidad de San Carlos", true));
 
    do {
        mostrarMenu();
        cin >> opcion; cin.ignore();
 
        switch (opcion) {
            case 1: {
                Catedratico c;
                c.setId(siguiente_id++);
                c.crear();
                lista.push_back(c);
                break;
            }
            case 2: {
                if (lista.empty()) {
                    cout << "No hay catedraticos registrados.\n";
                } else {
                    for (auto& c : lista) c.leer();
                }
                break;
            }
            case 3: {
                int id;
                cout << "ID del catedratico a actualizar: "; cin >> id; cin.ignore();
                int idx = buscarPorId(lista, id);
                if (idx == -1) cout << "No encontrado.\n";
                else lista[idx].actualizar();
                break;
            }
            case 4: {
                int id;
                cout << "ID del catedratico a eliminar: "; cin >> id; cin.ignore();
                int idx = buscarPorId(lista, id);
                if (idx == -1) cout << "No encontrado.\n";
                else lista[idx].borrar();
                break;
            }
            case 0:
                cout << "Hasta luego.\n";
                break;
            default:
                cout << "Opcion invalida.\n";
        }
    } while (opcion != 0);
 
    return 0;
}
 
