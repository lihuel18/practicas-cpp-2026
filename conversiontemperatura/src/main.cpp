#include <iostream>

using namespace std;

int main() {
    float celsius, fahrenheit;
    
    cout << "Ingrese la temperatura en Celsius: ";
    cin >> celsius;
    
    fahrenheit = (celsius * 9.0 / 5.0) + 32;
    
    cout << "La temperatura en Fahrenheit es: " << fahrenheit << endl;
    return 0;
}