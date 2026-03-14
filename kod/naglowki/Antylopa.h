
#ifndef ANTYLOPA
#define ANTYLOPA

#include "Zwierze.h"
#include <string.h>

using namespace std;

class Swiat;
class Organizm;

class Antylopa : public Zwierze {
private:
	char symbol_ = 'A';
public:
	Antylopa(int x, int y, Swiat* swiat);
	char symbol() const override;

	string nazwa() const override;
	void akcja() override;
	void kolizja(Organizm* agresor) override;
};

#endif