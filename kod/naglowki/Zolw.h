
#ifndef ZOLW
#define ZOLW

#include "Zwierze.h"
#include <string.h>

using namespace std;

class Swiat;
class Organizm;

class Zolw : public Zwierze {
private:
	Swiat* swiat_;
	char symbol_ = 'Z';
public:
	Zolw(int x, int y, Swiat* swiat);
	char symbol() const override;

	string nazwa() const override;
	void akcja() override;
	void kolizja(Organizm* agresor) override;
};

#endif