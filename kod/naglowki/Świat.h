#ifndef SWIAT
#define SWIAT

#include <iostream>
#include <string.h>

using namespace std;

class Organizm;
class Czlowiek;

class Swiat {
private:
	bool stanCzlowieka;
	int dlugoscUmiejetnosci;
	Czlowiek* czlowiek;
	int l_;
	int w_;
	int iloscOrganizmow;
	int iloscTur;
	int iloscInformacji;
	string* tabelaInformacji;
	Organizm*** plansza;
	Organizm** organizmy;
public:
	Swiat(int l, int w);
	int dostanX() const;
	int dostanY() const;
	int dostanOrganizmy();

	int dostanCzlowiek() const;

	Organizm* znajdzPole(int x, int y) const;

	void wykonajTure();
	void zmiany();
	void rysujSwiat();
	void wyczyscIndex(int l, int w, Organizm* typ);
	void stworzOrganizm(Organizm* stworzenie);
	void zabijOrganizm(Organizm* zabity);
	void informacja(string info);
};

#endif