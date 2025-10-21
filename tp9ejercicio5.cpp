#include <iostream>
using namespace std;

class Estudiante {
    string nombre;
    int edad;
    float calificacion;

public:
    void setNombre(string n) { nombre=n; }
    string getNombre() { return nombre; }

    void setEdad(int e) { edad=e; }
    int getEdad() { return edad; }

    void setCalificacion(float c) { calificacion=c; }
    float getCalificacion() { return calificacion; }
};

int main() {
    Estudiante est;
    string nom;
    int ed;
    float cal;

    cout<<"Ingrese el nombre del estudiante: ";
    cin>>nom;
    est.setNombre(nom);

    cout<<"Ingrese la edad del estudiante: ";
    cin>>ed;
    est.setEdad(ed);

    cout<<"Ingrese la calificacion del estudiante: ";
    cin>>cal;
    est.setCalificacion(cal);

    cout<<"Nombre: "<<est.getNombre()<<endl;
    cout<<"Edad: "<<est.getEdad()<<endl;
    cout<<"Calificacion: "<<est.getCalificacion()<<endl;

    return 0;
}

