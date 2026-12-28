#include "Klasy.h"

void Klasy::Dodaj(int klasa)
{
	etykiety.push_back(klasa);
}

int Klasy::Dlugosc() const
{
	return (int) etykiety.size();
}

int Klasy::operator[](int idx) const
{
	return etykiety[idx];
}

int& Klasy::operator[](int idx)
{
	return etykiety[idx];
}
