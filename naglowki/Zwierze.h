#ifndef ZWIERZE
#define ZWIERZE

#include "Organizm.h"
#include <string.h>

using namespace std;

class Swiat;
class Organizm;

class Zwierze : public Organizm {
private:
	Organizm* dodajOrganizm(int x, int y, Swiat* swiat) override;
protected:
	int ruch_;
public:
	Zwierze(int x_, int y_, int sila_, int inicjatywa_ , Swiat* swiat);

	bool sprawdzZwierze() override;
	int ruch() const override;
	virtual char symbol() const = 0;
	virtual string nazwa() const = 0;
	void bezZmian() override;
	void akcja() override;
	void kolizja(Organizm* agresor) override;
};

#endif