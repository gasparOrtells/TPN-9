#include <iostream>
using namespace std;

class Empleado {
    string nombre;
    float sueldo;

public:
    Empleado() {
        cout<<"Ingrese el nombre del empleado: ";
        cin>>nombre;
        cout<<"Ingrese el sueldo del empleado: ";
        cin>>sueldo;
    }

    void imprimirDatos() {
        cout<<"Nombre: "<<nombre<<endl;
        cout<<"Sueldo: "<<sueldo<<endl;
    }

    void verificarImpuestos() {
        if(sueldo>3000)
            cout<<"Debe pagar impuestos"<<endl;
        else
            cout<<"No debe pagar impuestos"<<endl;
    }
};

int main() {
    Empleado emp1;
    emp1.imprimirDatos();
    emp1.verificarImpuestos();
    return 0;
}

