#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

//hace la suma 
int sumaDigitos(int numero) {
    return (numero / 10) + (numero % 10);
}

//este es para comparar y ordenar la suma de los digitos de cada numero
bool comparar(int a, int b) {
    return sumaDigitos(a) > sumaDigitos(b);
}

int main() {
    vector<int> numeros(5);
    cout << "Ingrese 5 numeros enteros de dos digitos:\n";

    for (int i = 0; i < 5; i++) {
        cout << "Numero " << i + 1 << ": ";
        cin >> numeros[i];

    }
    
    sort(numeros.begin(), numeros.end(), comparar);

    cout << "Numeros ordenados por suma de digitos (de mayor a menor):"<<endl;
    for (int n : numeros) {
        cout << n << " ";
    }
    

}