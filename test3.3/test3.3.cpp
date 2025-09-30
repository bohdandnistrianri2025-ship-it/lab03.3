// Lab_03_3.cpp 
// <Дністрян, Богдан> 
// Лабораторна робота № 3.3 
// Розгалуження, задане графіком функції. 
// Варіант <10>

#include <iostream>
#include <cmath>

using namespace std;

int main()
{
    double x;  // вхідний аргумент 
    double R;  // вхідний параметр 
    double y;  // результат обчислення виразу 

    cout << "R = "; cin >> R;
    cout << "x = "; cin >> x;

    // Розгалуження в повній формі
    if (x <= -8 - R)
        y = R;
    else if (-8 - R < x && x <= -8 + R)
        y = R - sqrt(R * R - (x + 8) * (x + 8));
    else if (-8 + R < x && x <= -4)
        y = R;
    else if (-4 < x && x <= 0)
        y = -(R / 4.0) * x;
    else if (0 < x && x <= 2)
        y = -0.5 * x;
    else if (2 < x && x <= 3)
        y = x - 3;
    else // x > 3
        y = x - 3;

    cout << endl;
    cout << "y = " << y << endl;

    cin.get();
    return 0;
}