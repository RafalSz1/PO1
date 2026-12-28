#pragma once
#include <vector>
#include "ObiektDanych.h"

class ObiektTab : public ObiektDanych
{
	std::vector<float> wsp;

public:
	ObiektTab();
	ObiektTab(const std::vector<float>& wspolrzedne);

	int Wymiar() const override;
	float Wspolrzedna(int idx) const override;
};
