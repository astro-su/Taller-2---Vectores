#include <iostream>
using namespace std;

float notas[5];

void almacenar() {
    float nota;
    int i;
    for (i = 0; i <= 4; i++) {
        cout << "Ingrese la nota numero  " <<i+1<< endl;
        cin >> nota;
        notas[i] = nota;
    }
}

void mejornota(){
    int i, mejor=0;
    for (i = 0; i <= 4; i++) {
        if (notas[i]> mejor){
            mejor = notas[i];
        }

    }
    cout<<"La mejor nota es "<<mejor<<endl;
}

void menornota(){
    float menor= notas[0];
    int i;
    for (i = 1; i <= 4; i++)
        {
        if (notas[i]< menor) {
           menor = notas[i];
        }
     }
    cout<<"La menor nota es "<<menor<<endl;
}

void promedio ()
{
    float suma=0;
    int i;
    for (i=0; i<=4; i++){
        suma=suma+notas[i];
    }
    cout<<"El promedio de los 5 estudiants es : "<<(suma/5)<<endl;
}

void perdieron()
{
    int i, contador=0;
    for (i = 0; i <= 4; i++) {
        if (notas[i]<3){
            contador=contador+1;
        }

    }
    cout<<"Los estudiantes que perdieron fueron: "<<contador<<endl;
}

void ganaron()
{
    int i, contador=0;
    for (i = 0; i <= 4; i++) {
        if (notas[i]>3){
            contador=contador+1;
        }

    }
    cout<<"Los estudiantes que ganaron fueron: "<<contador<<endl;
}

void mayorprom()
{
    float suma=0, promedio;
    int i, contador;
    for (i=0; i<=4; i++)
    {
        suma=suma+notas[i];
        promedio=suma/5;
        if (notas[i]> promedio){
            contador++;
        }
    }
    cout<<"El numero de notas que estan por encima del promedio son:  "<<contador<<endl;
}

int main()

{
    int opcion;
    do
    {

    cout<<"Ingrese la funci�n que desee realizar"<<endl;
    cout<<" 1. Almacenar"<<endl;
    cout<<" 2. Encontrar La Mejor Nota"<<endl;
    cout<<" 3. Encontrar La Menor Nota"<<endl;
    cout<<" 4. El Promedio De Las Notas"<<endl;
    cout<<" 5. Numero De Estudiantes Que perdieron"<<endl;
    cout<<" 6. Numero De Estudiantes Que Ganaron"<<endl;
    cout<<" 7. Numero De Notas Que Estan Por Encima Del Promedio"<<endl;
    cout<<" 8. Salir"<<endl;

    cin>>opcion;

    switch(opcion)
    {
        case 1:
             almacenar();
             break;

        case 2:
             mejornota();
             break;

        case 3:
             menornota();
             break;

        case 4:
             promedio();
             break;

        case 5:
             perdieron();
             break;

        case 6:
             ganaron();
             break;

        case 7:
             mayorprom();
             break;


    }
    } while(opcion != 8);
}

