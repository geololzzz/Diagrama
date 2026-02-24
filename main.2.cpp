#include <iostream>
#include "Persona.h"
#include "Docente.h"
#include "Estudiante.h"

using namespace std;

int main() {

    cout << "=== DATOS DEL DOCENTE ===" << endl;
    Docente d;
    d.crear();

    cout << endl;
    cout << "=== DATOS DEL ESTUDIANTE ===" << endl;
    Estudiante e;
    e.crear();

    cout << endl;
    cout << "=== MOSTRANDO DATOS ===" << endl;

    cout << "\n--- DOCENTE ---" << endl;
    d.leer();

    cout << "\n--- ESTUDIANTE ---" << endl;
    e.leer();

    system("pause");
    return 0;
}
