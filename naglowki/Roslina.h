#ifndef ROSLINA
#define ROSLINA

#include "Organizm.h"
#include <string.h>

using namespace std;

class Swiat;
class Organizm;

class Roslina : public Organizm {
private:
	Organizm* dodajOrganizm(int x, int y, Swiat* swiat) override;
public:
	Roslina(int x_, int y_, int sila_, int inicjatywa_, Swiat* swiat);

	bool sprawdzZwierze() override;
	int ruch() const override;
	virtual string nazwa() const = 0;
	virtual char symbol() const = 0;
	void bezZmian() override;
	void akcja() override;
	void kolizja(Organizm* agresor) override;
};

#endif
