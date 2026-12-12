#pragma once
#include "ObiektDanych.h"

class KolekcjaDanych
{
public:
	virtual ~KolekcjaDanych() {}
	virtual int Dlugosc() const = 0;
	virtual ObiektDanych* Dane(int i) = 0;
	virtual int Klasa(int i) const = 0;
};
