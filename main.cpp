#include "fractie.h"

int main()
{
    cout << "=== Testare clasa Fractie ===" << endl;
    // TODO 1: Creati doua obiecte f1 si f2 folosind constructorul
    // cu parametri.
    Fractie f1(3, 5);
    Fractie f2(8, 19);
    // Ex: Fractie f1(1, 2), f2(3, 4);
    // TODO 2: Afisati cele doua fractii folosind operatorul <<
    // Ex: cout << f1 << " " << f2;
    cout << "Fractia 1: " << f1 << endl;
    cout << "Fractia 2: " << f2 << endl;
    // TODO 3: Testati operatorul + (adunare) si afisati rezultatul.
    // Ex: Fractie suma = f1 + f2;
    Fractie suma = f1 + f2;
    cout << "Suma este: " << suma << endl;
    // TODO 4: Testati operatorul / (impartire).
    // Ex: Fractie produs = f1 * f2;
    Fractie cat = f1 / f2;
    cout << "Catul este: " << cat << endl;
    // Fractie produs = f1 * f2;
    // cout << "Produsul este: " << produs << endl;
    // TODO 5: Testati operatorul == si != pentru comparatii.
    // Ex: if(f1 == f2) cout << "Egale"; else cout << "Diferite";
    if (f1 == f2)
    {
        cout << "Egale" << endl;
    }
    else
        cout << "Diferite" << endl;
    // TODO 6: Testati operatorii prefixat si postfixat ++.
    cout << ++f1 << endl;
    cout << f1++ << endl;
    // Ex:
    // TODO 7: Testati operatorul *= .
    // Ex: f1 += f2; cout << f1;
    f1 *= f2;
    cout << "Fractie1 devine: " << f1 << endl;

    // TODO 8: Cititi o fractie de la tastatura folosind operatorul >>.
    // Ex: Fractie f3; cin >> f3;
    Fractie f3;
    cin >> f3;
    cout << "Fractia3 este: " << f3 << endl;
    // TODO 9: Afisati valoarea numerica folosind metoda getValoare().
    // Ex: cout << "Valoare: " << f3.getValoare();
    cout << "Valoare : " << f3.getValoare() << endl;
    return 0;
}