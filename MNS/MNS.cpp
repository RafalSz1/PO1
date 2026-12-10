#include <iostream>
#include "Klasyfikator1NS.h"

float OcenaKlasyfikacji(Klasy kl1, Klasy kl2)
{
    unsigned int licznik = 0;
    for (int i = 0; i < kl1.Dlugosc(); i++)
    {
        if (kl1[i] == kl2[i]) licznik++;
    }
    return licznik / kl1.Dlugosc();
}



int main()
{
    KolekcjaDanych *k1 = new DaneTab("plik1.txt");
    Klasyfikator1NS klasyfikator(k1);
    KolekcjaDanych *k2 = new DaneTab("plik2.txt");

    Klasy klasy = klasyfikator.Klasyfikuj(k2);
    float dokladnosc = OcenaKlasyfikacji(klasy, k2->Klasy());
    std::cout << "Dokładność klasyfikacji: " << dokladnosc;

    delete[] k1;
    delete[] k2;

    return 0;
}
