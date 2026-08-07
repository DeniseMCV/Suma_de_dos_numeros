#include <iostream>
 
using namespace std;
 
int main()
{
    int opcion;
    float numero1 = 0, numero2 = 0, resultadofinal = 0;

    do {
        cout << "\n--- MENU ---" << endl;
        cout << "1. Sumar numeros" << endl;
        cout << "2. Salir" << endl;
        cout << "Elige una opcion: ";
        cin >> opcion;

        if (opcion == 1) {
            cout << "Ingresa el primer valor a sumar: ";
            cin >> numero1;
            cout << "Ingresa el segundo valor a sumar: ";
            cin >> numero2;
            
            resultadofinal = numero1 + numero2;
            cout << "El resultado final es: " << resultadofinal << endl;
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