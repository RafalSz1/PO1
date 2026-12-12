#pragma once

class ObiektDanych
{
public:
    virtual ~ObiektDanych() {}
    virtual int Wymiar() const = 0;
    virtual float Wspolrzedna(int idx) const = 0;
};
