#include "Number.h"
#include <sstream>
#include <cmath>

int Number::counter = 0;

// Методи доступу
double Number::getValue() const
{
    return value;
}

void Number::setValue(double v)
{
    double old = getValue();   // використовуємо гетер для контролю
    if (v != old)
        value = v;
}

// Init / Read / Display
void Number::Init(double v)
{
    setValue(v);
}

void Number::Read()
{
    double v;
    cout << "value =  ";
    cin >> v;
    Init(v);  // через Init
}

void Number::Display() const
{
    cout << string(*this) << endl;
}

// Конструктори / деструктор
Number::Number()
{
    Init(0);
    counter++;
}

Number::Number(double v)
{
    Init(v);
    counter++;
}

Number::Number(const Number& n)
{
    Init(n.getValue());
    counter++;
}

Number::~Number()
{
    counter--;
}

// Оператор присвоєння
Number& Number::operator=(const Number& n)
{
    setValue(n.getValue());
    return *this;
}

// ++ / -- (методи класу)
Number& Number::operator++()
{
    setValue(getValue() + 1);
    return *this;
}

Number& Number::operator--()
{
    setValue(getValue() - 1);
    return *this;
}

Number Number::operator++(int)
{
    Number t(*this);
    setValue(getValue() + 1);
    return t;
}

Number Number::operator--(int)
{
    Number t(*this);
    setValue(getValue() - 1);
    return t;
}

// Бінарні операції (friend)
Number operator-(const Number& a, const Number& b)
{
    return Number(a.value - b.value);
}

Number operator*(const Number& a, const Number& b)
{
    return Number(a.value * b.value);
}

// Ввід / вивід
ostream& operator<<(ostream& out, const Number& n)
{
    out << string(n);
    return out;
}

istream& operator>>(istream& in, Number& n)
{
    double v;
    cout << "value =  ";
    in >> v;
    n.setValue(v);  // через сет
    return in;
}

// Приведення до рядка
Number::operator string() const
{
    stringstream ss;
    ss << "value = " << value;
    return ss.str();
}

// Лічильник об’єктів
int Number::getCounter()
{
    return counter;
}