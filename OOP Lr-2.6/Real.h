#pragma once
#include "Number.h"

class Real
{
private:
    Number num;
    static int counter;

public:
    // Методи доступу
    Number getNumber() const;
    void setNumber(Number n);

    // Методи Init / Read / Display
    void Init(Number n);
    void Display() const;
    void Read();

    // Конструктори / деструктор
    Real(double v = 0);
    Real(const Number& n);
    Real(const Real& r);
    ~Real();

    // Оператор присвоєння
    Real& operator=(const Real& r);

    // ++ / --
    Real& operator++();      // префікс
    Real& operator--();      // префікс
    Real operator++(int);    // постфікс
    Real operator--(int);    // постфікс

    // Математичні методи
    double root(int degree) const;
    double piPower(int degree) const;

    // Ввід / вивід
    friend ostream& operator<<(ostream& out, const Real& r);
    friend istream& operator>>(istream& in, Real& r);

    // Приведення до рядка
    operator string() const;

    // Лічильник об’єктів
    static int getCounter();
};