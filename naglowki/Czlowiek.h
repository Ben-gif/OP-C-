#ifndef CZLOWIEK
#define CZLOWIEK

#include "Zwierze.h"
#include <string>

class Swiat;
class Organizm;
class Zwierze;

using namespace std;

class Czlowiek : public Zwierze {
private:
	int dlugoscUmiejetnosci;
	char symbol_ = 'O';
public:
	Czlowiek(int x, int y, Swiat* swiat);
	char symbol() const override;

	string nazwa() const override;
	void ustawUmiejentosc(int dlugoscUmijejentosci_);
	void akcja() override;
	void kolizja(Organizm* agresor) override;
	void wykonajRuch(char kierunek);
};

#endif