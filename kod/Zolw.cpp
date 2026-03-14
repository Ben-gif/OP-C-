#include <iostream>
#include <string>

using namespace std;

#include "naglowki/Œwiat.h"
#include "naglowki/Organizm.h"
#include "naglowki/Zwierze.h"
#include "naglowki/Zolw.h"

Zolw::Zolw(int x, int y, Swiat* swiat) :Zwierze(x, y, 2, 1, swiat) {
	swiat_ = swiat;
}

string Zolw::nazwa() const {
	return "Zolw";
}

char Zolw::symbol() const {
	return symbol_;
}

void Zolw::akcja() {
	int random = rand() % 4;

	if (random == 0 || random == 3) {
		Zwierze::akcja();
	}
	else {
		ruch_ = 0;
	}
}

void Zolw::kolizja(Organizm* agresor) {

	if (agresor->znajdzSile() < 5 && agresor->symbol() != symbol_) {
		swiat_->informacja(this->nazwa() + " odbija istote " + agresor->nazwa());
		agresor->bezZmian();
	}
	else {
		Zwierze::kolizja(agresor);
	}
}
