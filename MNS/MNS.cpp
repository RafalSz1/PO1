#include <iostream>
#include "Klasyfikator1NS.h"

float OcenaKlasyfikacji(Klasy jeden, Klasy dwa) {
    float licznik = 0;
    for (int i = 0; i < jeden.Dlugosc(); i++) {
        if (jeden[i] == dwa[i]) {
            licznik++;
        }
    }
    return licznik/jeden.Dlugosc();
}

int main()
{
    KolekcjaDanych *k1 = new DaneTab("iris-raw.dat");
    Klasyfikator1NS klasyfikator(k1);
    KolekcjaDanych *k2 = new DaneTab("iris-raw.txt");
    
    Klasy klasy = klasyfikator.Klasyfikuj(k2);
    float dokladnosc = OcenaKlasyfikacji(klasy, k2->Klasy());
    std::cout << "Dokładność klasyfikacji: " << dokladnosc;

    delete[] k1;
    delete[] k2;
}
