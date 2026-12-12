#include "Klasy.h"

Klasy::Klasy() : tab(0), dlugosc(0), pojemnosc(0) {}

Klasy::Klasy(const Klasy& inne)
    : tab(0), dlugosc(inne.dlugosc), pojemnosc(inne.pojemnosc)
{
    if (pojemnosc > 0 && inne.tab != 0)
    {
        tab = new int[pojemnosc];
        for (int i = 0; i < dlugosc; i++)
            tab[i] = inne.tab[i];
    }
}

Klasy& Klasy::operator=(const Klasy& inne)
{
    if (this != &inne)
    {
        delete[] tab;
        tab = 0;
        dlugosc = inne.dlugosc;
        pojemnosc = inne.pojemnosc;
        if (pojemnosc > 0 && inne.tab != 0)
        {
            tab = new int[pojemnosc];
            for (int i = 0; i < dlugosc; i++)
                tab[i] = inne.tab[i];
        }
    }
    return *this;
}

Klasy::~Klasy()
{
    delete[] tab;
}

void Klasy::ZwiekszPojemnosc()
{
    int nowa = (pojemnosc == 0) ? 16 : pojemnosc * 2;
    int* nowaTab = new int[nowa];
    for (int i = 0; i < dlugosc; i++)
        nowaTab[i] = tab[i];
    delete[] tab;
    tab = nowaTab;
    pojemnosc = nowa;
}

void Klasy::Dodaj(int klasa)
{
    if (dlugosc == pojemnosc)
        ZwiekszPojemnosc();
    tab[dlugosc++] = klasa;
}

int Klasy::Dlugosc() const
{
    return dlugosc;
}

int Klasy::operator[](int idx) const
{
    return tab[idx];
}

int& Klasy::operator[](int idx)
{
    return tab[idx];
}
