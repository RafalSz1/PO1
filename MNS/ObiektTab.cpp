#include "ObiektTab.h"

ObiektTab::ObiektTab()
{
}

ObiektTab::ObiektTab(const std::vector<float>& wspolrzedne)
	: wsp(wspolrzedne)
{
}

int ObiektTab::Wymiar() const
{
	return static_cast<int>(wsp.size());
}

float ObiektTab::Wspolrzedna(int idx) const
{
	return wsp[idx];
}
