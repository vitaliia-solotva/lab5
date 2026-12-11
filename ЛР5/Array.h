#pragma once

class Array {
protected:
    int* mas;
    int n;

public:
    Array(int* mas, int n);

    virtual double calculate() = 0;

    virtual ~Array();
};

class Sum : public Array {
public:
    Sum(int* mas, int n);

    double calculate() override;
};

class Product : public Array {
public:
    Product(int* mas, int n);

    double calculate() override;
};

class Minimum : public Array {
public:
    Minimum(int* mas, int n);

    double calculate() override;
};

class Maximum : public Array {
public:
    Maximum(int* mas, int n);

    double calculate() override;
};

class Positive : public Array {
public:
    Positive(int* mas, int n);

    double calculate() override;
};

class Negative : public Array {
public:
    Negative(int* mas, int n);

    double calculate() override;
};

class Zero : public Array {
public:
    Zero(int* mas, int n);

    double calculate() override;
};

class Average : public Array {
public:
	Average(int* mas, int n);
	double calculate() override;
};
