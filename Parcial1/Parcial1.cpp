#include <iostream>
#include <vector>
#include <list>
#include <algorithm> 
//Autoevaluacion: 10/10
using namespace std;

int main() {
    int dias;
    cout << "Cuantos dias desea registrar temperaturas?: ";
    cin >> dias;

   
    vector<float> temperaturas(dias);

    for (int i = 0; i < dias; i++) {
        cout << "Ingrese la temperatura del dia " << i + 1 << ": ";
        cin >> temperaturas[i];
    }

   
    float *ptr = temperaturas.data();
    float suma = 0;

    cout << "\n--- Registro de Temperaturas ---\n";
    for (int i = 0; i < dias; i++) {
        cout << "Dia " << i + 1 << ": " << *(ptr + i) << " C" << endl;
        suma += *(ptr + i);
    }

    float promedio = suma / dias;
    cout << "\nTemperatura promedio: " << promedio << " C\n";

  
    float buscada;
    cout << "\nIngrese la temperatura a buscar: ";
    cin >> buscada;

    bool encontrada = false;
    for (int i = 0; i < dias; i++) {
        if (temperaturas[i] == buscada) {
            cout << "La temperatura " << buscada << " C se encuentra en la posicion " << i << ".\n";
            encontrada = true;
            break;
        }
    }
    if (!encontrada) {
        cout << "La temperatura " << buscada << " C NO se encuentra en el registro.\n";
    }


    sort(temperaturas.begin(), temperaturas.end());
    cout << "\nTemperaturas ordenadas de menor a mayor:\n";
    for (float temp : temperaturas) {
        cout << temp << " C  ";
    }
    cout << "\n";

  
    list<string> equipos;
    int numEquipos;
    cout << "\nCuantos equipos desea registrar?: ";
    cin >> numEquipos;
    cin.ignore();

    for (int i = 0; i < numEquipos; i++) {
        string equipo;
        cout << "Ingrese el nombre del equipo " << i + 1 << ": ";
        getline(cin, equipo);
        equipos.push_back(equipo);
    }

    cout << "\n--- Lista de Equipos ---\n";
    for (auto it = equipos.begin(); it != equipos.end(); ++it) {
        cout << *it << endl;
    }

    
    string buscarEquipo;
    cout << "\nIngrese el nombre del equipo a buscar: ";
    getline(cin, buscarEquipo);

    auto it = find(equipos.begin(), equipos.end(), buscarEquipo);
    if (it != equipos.end()) {
        cout << "Equipo '" << buscarEquipo << "' encontrado.\n";
    } else {
        cout << "Equipo '" << buscarEquipo << "' no encontrado.\n";
    }

    
    equipos.sort();
    cout << "\nEquipos ordenados:\n";
    for (auto &eq : equipos) {
        cout << eq << endl;
    }

    
    string eliminar;
    cout << "\nIngrese el nombre del equipo a eliminar: ";
    getline(cin, eliminar);
    equipos.remove(eliminar);

    cout << "\nLista de equipos despues de eliminar '" << eliminar << "':\n";
    for (auto &eq : equipos) {
        cout << eq << endl;
    }

 
    return 0;
}
