#pragma once
#include "ObiektDanych.h"

class PunktDanych : public ObiektDanych
{
    float* wsp;
    int wymiar;

public:
    PunktDanych();
    PunktDanych(const float* tab, int n);
    PunktDanych(const PunktDanych& inny);
    PunktDanych& operator=(const PunktDanych& inny);
    ~PunktDanych();

    int Wymiar() const override;
    float Wspolrzedna(int idx) const override;
};
