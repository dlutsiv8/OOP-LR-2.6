#include "Real.h"
#include <sstream>
#include <cmath>

int Real::counter = 0;

// Методи доступу
Number Real::getNumber() const
{
    return num;
}

void Real::setNumber(Number n)
{
    Number old = getNumber();  // через гетер
    if (n.getValue() != old.getValue())
        num = n;
}

// Init / Read / Display
void Real::Init(Number n)
{
    setNumber(n);
}

void Real::Read()
{
    Number n;
    cout << "num = " << endl;
    n.Read();
    Init(n);  // через Init
}

void Real::Display() const
{
    cout << string(*this) << endl;
}

// Конструктори / деструктор
Real::Real(double v)
{
    Init(Number(v));
    counter++;
}

Real::Real(const Number& n)
{
    Init(n);
    counter++;
}

Real::Real(const Real& r)
{
    Init(r.num);
    counter++;
}

Real::~Real()
{
    counter--;
}

// Оператор присвоєння
Real& Real::operator=(const Real& r)
{
    setNumber(r.num);
    return *this;
}

// ++ / --
Real& Real::operator++()
{
    Number n(num.getValue() + 1);
    setNumber(n);
    return *this;
}

Real& Real::operator--()
{
    Number n(num.getValue() - 1);
    setNumber(n);
    return *this;
}

Real Real::operator++(int)
{
    Real t(*this);
    Number n(num.getValue() + 1);
    setNumber(n);
    return t;
}

Real Real::operator--(int)
{
    Real t(*this);
    Number n(num.getValue() - 1);
    setNumber(n);
    return t;
}

// Математика
double Real::root(int degree) const
{
    return pow(num.getValue(), 1.0 / degree);
}

double Real::piPower(int degree) const
{
    return pow(3.141592653589793, degree);
}

// Ввід / вивід
ostream& operator<<(ostream& out, const Real& r)
{
    out << string(r);
    return out;
}

istream& operator>>(istream& in, Real& r)
{
    Number n;
    in >> n;
    r.setNumber(n);  // через сет
    return in;
}

// Приведення до рядка
Real::operator string() const
{
    stringstream ss;
    ss << "num = " << num;
    return ss.str();
}

// Лічильник об’єктів
int Real::getCounter()
{
    return counter;
}