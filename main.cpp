//proyecto creado por Denise Cepero
#include <iostream>
 
using namespace std;
 
int main()
{
    int opcion;
    float numero1 = 0, numero2 = 0, SumarNum = 0;

    do {
      cout << "Bienvenido al programa de suma"<< endl;
       cout << "\n=========================" << endl;
        cout << "      MENU PRINCIPAL     " << endl;
        cout << "=========================" << endl;
        cout << "1. Sumar numeros" << endl;
        cout << "2. Salir" << endl;
        cout << "Elige una opcion: ";
        cin >> opcion;

        if (opcion == 1) {
            cout << "Ingresa el primer valor a sumar: ";
            cin >> numero1;
            cout << "Ingresa el segundo valor a sumar: ";
            cin >> numero2;
            
            SumarNum = numero1 + numero2;
            cout << "La suma de los dos numeros es: " << SumarNum << endl;
            }
         else 

         if (opcion != 2)
         {
           cout << "Opcion no valida. Por favor, elige 1 o 2.";
         }
                  
    } while (opcion !=2);

    cout << "Saliendo del programa. Hasta luego!" << endl;

    return 0;
}