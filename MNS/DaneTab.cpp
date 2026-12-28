#include "DaneTab.h"
#include <fstream>
#include <sstream>
#include <vector>
#include <string>

using namespace std;

vector<string> split(const string& s)
{
	istringstream iss(s);
	string slowo;
	vector<string> wynik;
	while (iss >> slowo)
	{
		wynik.push_back(slowo);
	}
	return wynik;
}

DaneTab::DaneTab(const char* plik)
{
	ifstream strumien(plik);
	string s;

	while (getline(strumien, s))
	{
		vector<string> fragmenty = split(s);
		if (fragmenty.size() < 2)
			continue;

		vector<float> wsp(fragmenty.size() - 1);
		for (size_t i = 0; i < wsp.size(); i++)
			wsp[i] = stof(fragmenty[i]);

		int klasa = stoi(fragmenty.back());
		DodajObiekt(wsp, klasa);
	}
}

void DaneTab::DodajObiekt(vector<float> wsp, int klasa)
{
	obiekty.push_back(ObiektTab(wsp));
	klasy.Dodaj(klasa);
}

int DaneTab::Dlugosc() const
{
	return (int) obiekty.size();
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
	return klasy;
}
