#pragma once
#include <iostream>
#include <string>
using namespace std;

class Number
{
private:
    double value;
    static int counter;

public:
    // Методи доступу
    double getValue() const;
    void setValue(double v);

    // Методи Init / Read / Display
    void Init(double v);
    void Display() const;
    void Read();

    // Конструктори / деструктор
    Number();
    Number(double v);
    Number(const Number& n);
    ~Number();

    // Оператор присвоєння
    Number& operator=(const Number& n);

    // Оператори інкременту / декременту
    Number& operator++();      // префікс
    Number& operator--();      // префікс
    Number operator++(int);    // постфікс
    Number operator--(int);    // постфікс

    // Ввід / вивід
    friend ostream& operator<<(ostream& out, const Number& n);
    friend istream& operator>>(istream& in, Number& n);

    // Бінарні операції (friend)
    friend Number operator-(const Number& a, const Number& b);
    friend Number operator*(const Number& a, const Number& b);

    // Приведення до рядка
    operator string() const;

    // Лічильник об’єктів
    static int getCounter();
};
