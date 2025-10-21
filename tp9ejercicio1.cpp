#include <iostream>
using namespace std;

class Alumno {
    string nombre;
    int edad;

public:
    Alumno() {
        cout<<"Ingrese el nombre del alumno: ";
        cin>>nombre;
        cout<<"Ingrese la edad del alumno: ";
        cin>>edad;
    }

    void imprimirDatos() {
        cout<<"Nombre: "<<nombre<<endl;
        cout<<"Edad: "<<edad<<endl;
    }

    void verificarMayorEdad() {
        if(edad>=18)
            cout<<"Es mayor de edad"<<endl;
        else
            cout<<"No es mayor de edad"<<endl;
    }
};

int main() {
    Alumno alumno1;
    alumno1.imprimirDatos();
    alumno1.verificarMayorEdad();
    return 0;
}

