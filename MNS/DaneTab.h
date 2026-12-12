#pragma once
#include "KolekcjaDanych.h"
#include "PunktDanych.h"
#include "Klasy.h"

class DaneTab : public KolekcjaDanych
{
    PunktDanych* obiekty;
    int* klasy;
    int liczba;

public:
    DaneTab(const char* sciezka);
    DaneTab(const DaneTab& inny);
    DaneTab& operator=(const DaneTab& inny);
    ~DaneTab();

    int Dlugosc() const override;
    ObiektDanych* Dane(int i) override;
    int Klasa(int i) const override;
    Klasy PobierzKlasy() const;
};
