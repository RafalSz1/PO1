#pragma once

class Klasy
{
    int* tab;
    int dlugosc;
    int pojemnosc;

    void ZwiekszPojemnosc();

public:
    Klasy();
    Klasy(const Klasy& inne);
    Klasy& operator=(const Klasy& inne);
    ~Klasy();

    void Dodaj(int klasa);
    int Dlugosc() const;
    int operator[](int idx) const;
    int& operator[](int idx);
};
