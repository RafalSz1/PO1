#include "PunktDanych.h"

PunktDanych::PunktDanych() : wsp(0), wymiar(0) {}

PunktDanych::PunktDanych(const float* tab, int n)
    : wsp(0), wymiar(n)
{
    if (wymiar > 0 && tab != 0)
    {
        wsp = new float[wymiar];
        for (int i = 0; i < wymiar; i++)
            wsp[i] = tab[i];
    }
    else
    {
        wymiar = 0;
    }
}

PunktDanych::PunktDanych(const PunktDanych& inny)
    : wsp(0), wymiar(inny.wymiar)
{
    if (wymiar > 0 && inny.wsp != 0)
    {
        wsp = new float[wymiar];
        for (int i = 0; i < wymiar; i++)
            wsp[i] = inny.wsp[i];
    }
    else
    {
        wymiar = 0;
    }
}

PunktDanych& PunktDanych::operator=(const PunktDanych& inny)
{
    if (this != &inny)
    {
        delete[] wsp;
        wsp = 0;
        wymiar = inny.wymiar;
        if (wymiar > 0 && inny.wsp != 0)
        {
            wsp = new float[wymiar];
            for (int i = 0; i < wymiar; i++)
                wsp[i] = inny.wsp[i];
        }
        else
        {
            wymiar = 0;
        }
    }
    return *this;
}

PunktDanych::~PunktDanych()
{
    delete[] wsp;
}

int PunktDanych::Wymiar() const
{
    return wymiar;
}

float PunktDanych::Wspolrzedna(int idx) const
{
    return wsp[idx];
}
