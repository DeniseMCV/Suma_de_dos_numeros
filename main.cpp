#include <iostream>
 
using namespace std;
 
int main()
{
    float numero1,numero2,resultadofinal;
    numero1=0;
    numero2=0;
    resultadofinal=0;
    //Un valor que se le conoce como NaN conocido Not a Number
    cout<<"Ingresa el primer valor a sumar: ";
    cin>>numero1;
    cout<<"Ingresa el segundo valor a sumar: ";
    cin>>numero2;
 
    resultadofinal=numero1+numero2;
 
    cout<<"El resultado final es: "<<resultadofinal<<endl;
    return 0;
} 