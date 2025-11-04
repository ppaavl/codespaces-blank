#ifndef FRACTIE_H
#define FRACTIE_H
// Nu uitati sa includeti aici bibliotecile
#include <iostream>

using namespace std;

class Fractie
{
    int a; // numarator
    int b; // numitor
public:
    Fractie(int aa = 0, int bb = 1); // constructor cu parametri impliciti
    double getValoare() const;       // returneaza valoarea a/b
    Fractie getInv() const;          // returneaza fractia inversata b/a
    void setdata(int, int);          // seteaza valorile
    float getA() const;              // returneaza numaratorul
    float getB() const;              // returneaza numitorul
    // Operatorii aritmetici
    friend Fractie operator+(const Fractie &, const Fractie &);
    friend Fractie operator/(const Fractie &, const Fractie &);
    friend Fractie operator-(const Fractie &); // unar
    // Operatorul *=
    Fractie &operator*=(const Fractie &a);
    // Operatorii de comparatie
    bool operator==(const Fractie &);
    bool operator!=(const Fractie &);
    // Hint: operatorul != poate fi implementat
    // folosind == (ex: return !(*this == x);)
    bool operator<(const Fractie &);
    bool operator>=(const Fractie &);
    // Operatorii de incrementare
    Fractie &operator++();   // prefixat
    Fractie operator++(int); // postfixat
    // Operatorii de flux
    friend istream &operator>>(istream &in, Fractie &f);        // citire
    friend ostream &operator<<(ostream &out, const Fractie &f); // afisare
};
#endif

// if simplificare(a,b)==1 atunci fractia este ireductibila
// calculez cmmdc
// daca cmmdc!=1 -> simplificare ( impart ambele nr la cmmdc )