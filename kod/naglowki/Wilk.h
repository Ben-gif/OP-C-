
#ifndef WILK
#define WILK

#include "Zwierze.h"
#include <string.h>

using namespace std;

class Swiat;
class Organizm;

class Wilk : public Zwierze {
private:
	char symbol_ = 'W';
public:
	Wilk(int x, int y, Swiat* swiat);
	char symbol() const override;

	string nazwa() const override;
	void akcja() override;
	void kolizja(Organizm* agresor) override;
};

#endif