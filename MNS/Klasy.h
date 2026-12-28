#pragma once
#include <vector>

class Klasy
{
	std::vector<int> etykiety;

public:
	void Dodaj(int klasa);
	int Dlugosc() const;
	int operator[](int idx) const;
	int& operator[](int idx);
};
