#pragma once
#include "ObiektDanych.h"

class KolekcjaDanych
{
public:
	virtual int Dlugosc() = 0;
	virtual ObiektDanych* Dane(int i) = 0;
	virtual int Klasa(int i) = 0;
};

