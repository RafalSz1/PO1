#ifndef KLASYFIKATOR1NS_H
#define KLASYFIKATOR1NS_H

#include "Klasyfikator.h"

#include <iostream>

class Klasyfikator1NS : public Klasyfikator
{
public:
	Klasyfikator1NS(KolekcjaDanych* danetrn);
	Klasy Klasyfikuj(KolekcjaDanych* dane)
};

#endif