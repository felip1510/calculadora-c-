#include <iostream>

using namespace std;

int main() {
    int valor1;
    int valor2;
    int operador;
    
    cout << "Digite o valor 1: ";
    cin >> valor1;
    cout << "Digite o valor 2: ";
    cin >> valor2;
    
    cout << "Escolha qual operador você deseja (+ = 1, - = 2, * = 3, / = 4, % = 5): ";
    cin >> operador;
    
    if (operador == 1) {
        cout << "Resultado = "<<valor1+valor2<<endl;
    }
    else if (operador == 2) {
        cout << "Resultado = "<<valor1-valor2<<endl;
    }
    else if (operador == 3) {
        cout << "Resultado = "<<valor1*valor2<<endl;
    }
    else if (operador == 4) {
        cout << "Resultado = "<<valor1/valor2<<endl;
    }
    else if (operador == 5) {
        cout << "Resultado = "<<valor1%valor2<<endl;
    }
    else {
        cout << "operador invalido seu burro!"<<endl;
    }
    return 0;
}