#ifndef TRAWA
#define TRAWA

#include "Roslina.h"
#include <string.h>

using namespace std;

class Swiat;
class Organizm;

class Trawa : public Roslina {
private:
	char symbol_ = '~';
public:
	Trawa(int x, int y, Swiat* swiat);
	char symbol() const override;

	string nazwa() const override;
	void akcja() override;
	void kolizja(Organizm* agresor) override;
};

#endif
