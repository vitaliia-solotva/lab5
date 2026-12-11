#include "Array.h"

Array::Array(int* mas, int n) {
    this->mas = mas;
    this->n = n;
}

Array::~Array() {}

Sum::Sum(int* mas, int n) : Array(mas, n) {}

double Sum::calculate() {
    int s = 0;
    for (int i = 0; i < n; i++) s += mas[i];
    return s;
}

Product::Product(int* mas, int n) : Array(mas, n) {}

double Product::calculate() {
    int p = 1;
    for (int i = 0; i < n; i++) p *= mas[i];
    return p;
}

Minimum::Minimum(int* mas, int n) : Array(mas, n) {}

double Minimum::calculate() {
    int min = mas[0];
    for (int i = 1; i < n; i++) {
        if (mas[i] < min) min = mas[i];
    }
    return min;
}

Maximum::Maximum(int* mas, int n) : Array(mas, n) {}

double Maximum::calculate() {
    int max = mas[0];
    for (int i = 1; i < n; i++) {
        if (mas[i] > max) max = mas[i];
    }
    return max;
}

Positive::Positive(int* mas, int n) : Array(mas, n) {}

double Positive::calculate() {
    int count = 0;
    for (int i = 0; i < n; i++) {
        if (mas[i] > 0) count++;
    }
    return count;
}

Negative::Negative(int* mas, int n) : Array(mas, n) {}

double Negative::calculate() {
    int count = 0;
    for (int i = 0; i < n; i++) {
        if (mas[i] < 0) count++;
    }
    return count;
}

Zero::Zero(int* mas, int n) : Array(mas, n) {}

double Zero::calculate() {
    int count = 0;
    for (int i = 0; i < n; i++) {
        if (mas[i] == 0) count++;
    }
    return count;
}

Average::Average(int* mas, int n) : Array(mas, n) {}

double Average::calculate() {
    double s = 0;
    for (int i = 0; i < n; i++) {
        s += mas[i];
    }
    return s / n;
}