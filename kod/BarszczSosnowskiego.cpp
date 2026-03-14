#include "naglowki/Œwiat.h"
#include "naglowki/Organizm.h"
#include "naglowki/Roslina.h"
#include "naglowki/BarszczSosnowskiego.h"

Barszcz::Barszcz(int x, int y, Swiat* swiat) :Roslina(x, y, 10, 0, swiat) {

}

char Barszcz::symbol() const {
	return symbol_;
}

string Barszcz::nazwa() const {
	return "Barsz Sosnowskiego";
}

void Barszcz::akcja() {
	int x_ = x;
	int y_ = y;
	Organizm** org = new Organizm * [4];
	org[0] = swiat->znajdzPole(x_, y_+1);
	org[1] = swiat->znajdzPole(x_ + 1, y_);
	org[2] = swiat->znajdzPole(x_, y_-1);
	org[3] = swiat->znajdzPole(x_-1, y_);

	if (org[0] != nullptr && org[0]->sprawdzZwierze()) {
		swiat->informacja(org[0]->nazwa() + " ginie od bliskosci z " + this->nazwa());
		swiat->zabijOrganizm(org[0]);

	}else if (org[1] != nullptr && org[1]->sprawdzZwierze()) {
		swiat->informacja(org[1]->nazwa() + " ginie od bliskosci z " + this->nazwa());
		swiat->zabijOrganizm(org[1]);

	}else if (org[2] != nullptr && org[2]->sprawdzZwierze()) {
		swiat->informacja(org[2]->nazwa() + " ginie od bliskosci z " + this->nazwa());
		swiat->zabijOrganizm(org[2]);

	}else if (org[3] != nullptr && typeid(*org[3]) == typeid(org[3]->sprawdzZwierze())) {
		swiat->informacja(org[3]->nazwa() + " ginie od bliskosci z " + this->nazwa());
		swiat->zabijOrganizm(org[3]);
	}
}

void Barszcz::kolizja(Organizm* agresor) {
	Roslina::kolizja(agresor);

	swiat->zabijOrganizm(this);
}