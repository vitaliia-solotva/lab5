#include <iostream>
#include "Array.h"

using namespace std;

int main() {
    int n;

    cout << "Vvedit kilkist elementiv masyvu: ";
    cin >> n;

    if (n <= 0) {
        cout << "Pomylka! Kilkist elementiv maie buty bilshe 0." << endl;
        return 1;
    }

    int* mas = new int[n];

    for (int i = 0; i < n; i++) {
        cout << "Vvedit element " << i + 1 << ": ";
        cin >> mas[i];
    }

    Sum sum(mas, n);
    Product product(mas, n);
    Minimum minimum(mas, n);
    Maximum maximum(mas, n);
    Positive positive(mas, n);
    Negative negative(mas, n);
    Zero zero(mas, n);
	Average average(mas, n);

    Array* p;

    p = &sum;
    cout << "\nSuma elementiv: " << p->calculate() << endl;

    p = &product;
    cout << "Dobutok elementiv: " << p->calculate() << endl;

    p = &minimum;
    cout << "Naimenshyi element: " << p->calculate() << endl;

    p = &maximum;
    cout << "Naibilshyi element: " << p->calculate() << endl;

    p = &positive;
    cout << "Kilkist dodatnykh elementiv: " << p->calculate() << endl;

    p = &negative;
    cout << "Kilkist vidiemnykh elementiv: " << p->calculate() << endl;

    p = &zero;
    cout << "Kilkist nulovykh elementiv: " << p->calculate() << endl;

	p = &average;
	cout << "Serednie arifmetychne: " << p->calculate() << endl;

    delete[] mas;

    return 0;
}
