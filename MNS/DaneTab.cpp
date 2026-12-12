#include "DaneTab.h"
#include <cstdio>

static bool CzyPustyWiersz(const char* linia)
{
	for (int i = 0; linia[i] != '\0'; i++)
	{
		char c = linia[i];
		if (c != ' ' && c != '\t' && c != '\r' && c != '\n')
			return false;
	}
	return true;
}

static int PoliczLiczby(const char* linia)
{
	int licznik = 0;
	int przesuniecie = 0;
	float wartosc = 0.0f;
	const char* p = linia;

	while (sscanf(p, "%f%n", &wartosc, &przesuniecie) == 1)
	{
		licznik++;
		p += przesuniecie;
	}
	return licznik;
}

DaneTab::DaneTab(const char* sciezka)
	: obiekty(0), klasy(0), liczba(0)
{
	FILE* plik = fopen(sciezka, "r");
	if (plik == 0)
		return;

	int pojemnosc = 16;
	obiekty = new PunktDanych[pojemnosc];
	klasy = new int[pojemnosc];

	char linia[1024];
	while (fgets(linia, sizeof(linia), plik) != 0)
	{
		if (CzyPustyWiersz(linia))
			continue;

		int ileLiczb = PoliczLiczby(linia);
		if (ileLiczb < 2)
			continue;

		int wym = ileLiczb - 1;
		float* bufor = new float[wym];
		int przesuniecie = 0;
		const char* p = linia;

		for (int i = 0; i < wym; i++)
		{
			sscanf(p, "%f%n", &bufor[i], &przesuniecie);
			p += przesuniecie;
		}

		int etykieta = 0;
		sscanf(p, "%d", &etykieta);

		if (liczba == pojemnosc)
		{
			int nowa = pojemnosc * 2;
			PunktDanych* noweObiekty = new PunktDanych[nowa];
			int* noweKlasy = new int[nowa];
			for (int i = 0; i < liczba; i++)
			{
				noweObiekty[i] = obiekty[i];
				noweKlasy[i] = klasy[i];
			}
			delete[] obiekty;
			delete[] klasy;
			obiekty = noweObiekty;
			klasy = noweKlasy;
			pojemnosc = nowa;
		}

		obiekty[liczba] = PunktDanych(bufor, wym);
		klasy[liczba] = etykieta;
		liczba++;

		delete[] bufor;
	}

	fclose(plik);
}

DaneTab::DaneTab(const DaneTab& inny)
	: obiekty(0), klasy(0), liczba(inny.liczba)
{
	if (liczba > 0)
	{
		obiekty = new PunktDanych[liczba];
		klasy = new int[liczba];
		for (int i = 0; i < liczba; i++)
		{
			obiekty[i] = inny.obiekty[i];
			klasy[i] = inny.klasy[i];
		}
	}
}

DaneTab& DaneTab::operator=(const DaneTab& inny)
{
	if (this != &inny)
	{
		delete[] obiekty;
		delete[] klasy;
		obiekty = 0;
		klasy = 0;
		liczba = inny.liczba;
		if (liczba > 0)
		{
			obiekty = new PunktDanych[liczba];
			klasy = new int[liczba];
			for (int i = 0; i < liczba; i++)
			{
				obiekty[i] = inny.obiekty[i];
				klasy[i] = inny.klasy[i];
			}
		}
	}
	return *this;
}

DaneTab::~DaneTab()
{
	delete[] obiekty;
	delete[] klasy;
}

int DaneTab::Dlugosc() const
{
	return liczba;
}

ObiektDanych* DaneTab::Dane(int i)
{
	return &obiekty[i];
}

int DaneTab::Klasa(int i) const
{
	return klasy[i];
}

Klasy DaneTab::PobierzKlasy() const
{
	Klasy wynik;
	for (int i = 0; i < liczba; i++)
		wynik.Dodaj(klasy[i]);
	return wynik;
}
