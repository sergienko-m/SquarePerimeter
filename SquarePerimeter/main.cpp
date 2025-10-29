#include <iostream>
#include <cmath>
#include <windows.h> // для керування кодуванням консолі
using namespace std;

int main() {
    // Встановити кодування консолі в UTF-8
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);

    double S;
    cout << u8"Введіть площу квадрата S: ";
    cin >> S;

    if (S <= 0) {
        cout << u8"Помилка: площа повинна бути додатною." << endl;
        cout << u8"\nНатисніть Enter для завершення...";
        cin.ignore();
        cin.get();
        return 0;
    }

    double a = sqrt(S); // сторона
    double P = 4 * a;   // периметр

    cout << u8"Сторона квадрата a = " << a << endl;
    cout << u8"Периметр квадрата P = " << P << endl;

    cout << u8"\nНатисніть Enter для завершення...";
    cin.ignore();
    cin.get();

    return 0;
}
