#include <iostream>
#include <cmath>
#include "Klasyfikator1NS.h"
#include "DaneTab.h"

static float OdlegloscEuklidesowa(ObiektDanych* a, ObiektDanych* b)
{
	float suma = 0.0f;
	int wym = a->Wymiar();
	for (int i = 0; i < wym; i++)
	{
		float roznica = a->Wspolrzedna(i) - b->Wspolrzedna(i);
		suma += roznica * roznica;
	}
	return std::sqrt(suma);
}

float OcenaKlasyfikacji(Klasy kl1, Klasy kl2)
{
	if (kl1.Dlugosc() == 0)
		return 0.0f;

	unsigned int licznik = 0;
	for (int i = 0; i < kl1.Dlugosc(); i++)
	{
		if (kl1[i] == kl2[i]) licznik++;
	}
	return (float)licznik / kl1.Dlugosc();
}

int main()
{
    KolekcjaDanych* k1 = new DaneTab("iris-raw-half1.dat");
    Klasyfikator1NS klasyfikator(k1, OdlegloscEuklidesowa);
    KolekcjaDanych* k2 = new DaneTab("iris-raw-half2.dat");
    
    Klasy klasy = klasyfikator.Klasyfikuj(k2);
    float dokladnosc = OcenaKlasyfikacji(klasy, k2->PobierzKlasy());

	std::cout << "Dokładność klasyfikacji: " << dokladnosc << "\n";

	delete k1;
	delete k2;

	return 0;
}
