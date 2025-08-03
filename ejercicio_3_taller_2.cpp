//ejercicico # 3
#include<iostream>
#include<cstdlib>
using namespace std; 

int vector[5];
int numeros[10]; 

//digitos separados de cada numero (10 numeros)
void separar_digitos(int vector[], int numeros[]) {
    for (int i = 0; i < 5; i++) {
        int numero = vector[i];
        numeros[2*i] = numero / 10;  
        numeros[2*i+1] = numero % 10; 

    }
}
// buscar el numero dentro del vector
void buscar(int numeros[], int tam){
    int k;
    cout<<"ingrese un número de un dígito que desee buscar: ";
    cin>>k;

    int  pp= 0;

    for (int i = 0; i < tam; i++) {
        if (numeros[i] == k) {
            cout <<"el número "<<k<<" ha sido encontrado en la posición: "<<i<< endl;
            pp++;
        }
    }

    if (pp== 0) {
        cout << "El número ingresado no ha sido encontrado." << endl;
    }
}
int main()
{
//5 numeros de 2 digitos
    srand(time(0));
    vector[0] = rand()% 90 + 10;
    vector[1] = rand()% 90 + 10;
    vector[2] = rand()% 90 + 10;
    vector[3] = rand()% 90 + 10;
    vector[4] = rand()% 90 + 10;


//mostrar en pantalla los 5 numeros de 2 cifas y los digitos separados respectivamente

    cout<<"numeros:  "<<endl;
    for (int i=0; i<5; i++){
    cout<<vector[i]<<endl;
    }

    separar_digitos(vector, numeros); 
    cout<<"digitos:  "<<endl;
    for (int i=0; i<10; i++){
        cout<<numeros[i]<<endl;
}

buscar(numeros, 10);
}