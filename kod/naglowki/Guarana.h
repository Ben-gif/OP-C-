#ifndef GUARANA
#define GUARANA

#include "Roslina.h"
#include <string.h>

using namespace std;

class Swiat;
class Organizm;

class Guarana : public Roslina {
private:
	char symbol_ = 'g';
public:
	Guarana(int x, int y, Swiat* swiat);
	char symbol() const override;

	string nazwa() const override;
	void akcja() override;
	void kolizja(Organizm* agresor) override;
};

#endif
