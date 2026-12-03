#include <iostream>
#include <fstream>
#include <string>

using namespace std;

int main() {
    ofstream archivo("agenta.txt", ios :: out);
    string nombre;

    if (!archivo.is_open()){
        cout << "Error al abrir el archivo";
        return 1;
    }
    
    cout << "Registro de nombres" << endl;
    for (int i = 0; i < 2; i++){
        cout << "Ingrese el nombre " << i + 1 << endl;
        getline(cin, nombre);

        archivo << nombre << endl;
    }

    archivo.close();

    cout << "Datos almacenados correctamente";

    return 0;
}