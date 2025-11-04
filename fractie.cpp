#include "fractie.h"

// Constructor implementation (was declared in fractie.h)
Fractie::Fractie(int aa, int bb)
{
    a = aa;
    b = bb;
    if (b == 0) // avoid zero denominator
        b = 1;
}

double Fractie::getValoare() const
{
    return double(a) / b;
}

Fractie Fractie::getInv() const
{
    return Fractie(b, a);
}
void Fractie::setdata(int aa, int bb)
{
    a = aa;
    b = bb;
}

float Fractie::getA() const
{
    return a;
}

float Fractie::getB() const
{
    return b;
}

Fractie operator+(const Fractie &f1, const Fractie &f2)
{
    Fractie rezultat;
    int numarator = f1.a * f2.b + f2.a * f1.b;
    int numitor = f1.b * f2.b;
    rezultat.setdata(numarator, numitor);
    return rezultat;
}

Fractie operator/(const Fractie &f1, const Fractie &f2)
{
    Fractie rezultat;
    int numarator = f1.a * f2.b;
    int numitor = f1.b * f2.a;
    rezultat.setdata(numarator, numitor);
    return rezultat;
}

Fractie operator-(const Fractie &f1)
{
    Fractie rezultat;
    rezultat.setdata(-f1.a, f1.b);
    return rezultat;
}

Fractie &Fractie::operator*=(const Fractie &f1)
{
    a = a * f1.a;
    b = b * f1.b;
    return *this;
}

bool Fractie::operator==(const Fractie &f1)
{
    if (a * f1.b == b * f1.a)
        return true;
    else
        return false;
}

bool Fractie::operator!=(const Fractie &f1)
{
    if (*this == f1)
        return false;
    else
        return true;
}

bool Fractie::operator<(const Fractie &f1)
{
    if (a * f1.b < b * f1.a)
        return true;
    else
        return false;
}

bool Fractie::operator>=(const Fractie &f1)
{
    if (a * f1.b >= b * f1.a)
        return true;
    else
        return false;
}

Fractie &Fractie::operator++()
{
    a += b;
    return *this;
}

Fractie Fractie::operator++(int)
{
    Fractie copie = *this;
    a += b;
    return copie;
}

istream &operator>>(istream &in, Fractie &f)
{
    std::cout << "Numarator: ";
    in >> f.a;
    std::cout << "Numitor: ";
    in >> f.b;
    if (f.b == 0)
    {
        std::cout << " Numitorul trebuie sa fie diferit de 0. Introduceti din nou numitorul: ";
        in >> f.b;
    }
    std::cout << " Fractie inregistrata " << std::endl;
    return in;
}

ostream &operator<<(ostream &out, const Fractie &f)
{
    out << f.a << "/" << f.b;
    return out;
}