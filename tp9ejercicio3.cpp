#include <iostream>
using namespace std;

class Operaciones {
    int num1,num2;

public:
    Operaciones() {
        cout<<"Ingrese el primer numero: ";
        cin>>num1;
        cout<<"Ingrese el segundo numero: ";
        cin>>num2;
    }

    void calcularSuma() {
        cout<<"Suma: "<<num1+num2<<endl;
    }

    void calcularResta() {
        cout<<"Resta: "<<num1-num2<<endl;
    }

    void calcularMultiplicacion() {
        cout<<"Multiplicacion: "<<num1*num2<<endl;
    }

    void calcularDivision() {
        if(num2!=0)
            cout<<"Division: "<<(float)num1/num2<<endl;
        else
            cout<<"No se puede dividir por cero"<<endl;
    }
};

int main() {
    Operaciones op;
    op.calcularSuma();
    op.calcularResta();
    op.calcularMultiplicacion();
    op.calcularDivision();
    return 0;
}

