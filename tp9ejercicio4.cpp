#include <iostream>
using namespace std;

class Sumatoria {
    int suma;

public:
    Sumatoria() {
        suma=0;
        int valor;
        cout<<"Ingrese valores (0 para finalizar): "<<endl;
        do {
            cin>>valor;
            suma+=valor;
        } while(valor!=0);
    }

    ~Sumatoria() {
        cout<<"La suma de los valores ingresados es: "<<suma<<endl;
    }
};

int main() {
    Sumatoria s;
    return 0;
}

