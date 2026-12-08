// Lab_03_4.cpp
// < Грецко Володимир Любомирович >
// Лабораторна робота № 3.4
// Розгалуження, задане плоскою фігурою
// Варіант 5

#include <iostream>
#include <cmath>

using namespace std;

int main()
{
	double R;    // параметр R (радіус круга)
	double x, y; // координати точки

	cout << "R = "; cin >> R;
	cout << "x = "; cin >> x;
	cout << "y = "; cin >> y;

	cout << endl;
	if ((x >= 0 && y >= 0 && x * x + y * y <= R * R) || // I чверть: чверть круга
		(x <= 0 && y >= 0 && y <= x + R) ||             // II чверть: трикутник
		(x <= 0 && y <= 0 && x * x + y * y <= R * R))   // III чверть: чверть круга
		cout << "yes" << endl;
	else
		cout << "no" << endl;

	cin.get();
	return 0;
}
