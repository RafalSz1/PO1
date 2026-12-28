#pragma once
#include <vector>
#include "KolekcjaDanych.h"
#include "ObiektTab.h"
#include "Klasy.h"

class DaneTab : public KolekcjaDanych
{
	void DodajObiekt(std::vector<float> wsp, int klasa);
	std::vector<ObiektTab> obiekty;
	Klasy klasy;

public:
	DaneTab(const char* plik);

	int Dlugosc() const override;
	ObiektDanych* Dane(int i) override;
	int Klasa(int i) const override;
	Klasy PobierzKlasy() const override;
};
