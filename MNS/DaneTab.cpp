#include "DaneTab.h"
#include <fstream>
#include <vector>
#include <string>

using namespace std;

DaneTab::DaneTab(const char* plik)
{
	ifstream strumien(plik);

	while (!strumien.eof())
	{
		string s;
		getline(strumien, s);
		vector<string> fragmenty = split(s);
		vector<float> wsp(fragmenty.size() - 1);

		for (int i = 0; i < wsp.size(); i++)
			wsp[i] = stof(fragmenty[i]);

		int klasa = stoi(fragmenty.back());
		DodajObiekt(wsp, klasa);
	}
}

void DaneTab::DodajObiekt(vector<float> wsp, int klasa)
{
	obiekty.push_back(ObiektTab(wsp);
	klasy.Dodaj(klasa);
}