#include <iostream>
#include <string>

using namespace std;

#define GORA 1
#define DOL 2
#define LEWO 3
#define PRAWO 4

#include "naglowki/Œwiat.h"
#include "naglowki/Organizm.h"
#include "naglowki/Zwierze.h"
#include "naglowki/Lis.h"

Lis::Lis(int x, int y, Swiat* swiat) :Zwierze(x, y, 3, 7, swiat) {
}

string Lis::nazwa() const {
	return "Lis";
}

char Lis::symbol() const {
	return symbol_;
}

void Lis::akcja() {

	int x_ = x;
	int y_ = y;
	int random = rand() % 2;

	Organizm* gora = swiat->znajdzPole(x_, y_ - 1);
	Organizm* dol = swiat->znajdzPole(x_, y_ + 1);
	Organizm* lewo = swiat->znajdzPole(x_ - 1, y_);
	Organizm* prawo = swiat->znajdzPole(x_ + 1, y_);

	if (random == 0) {
		random = rand() % 2;
		if (random == 0 && y > 1 && (gora == nullptr || gora->znajdzSile() < this->znajdzSile())) {
			swiat->wyczyscIndex(y, x, nullptr);
			this->ustawY(y_ - 1);
			ruch_ = GORA;
		}
		else if (random == 1 && y < swiat->dostanY() && (dol == nullptr || dol->znajdzSile() < this->znajdzSile())) {
			swiat->wyczyscIndex(y, x, nullptr);
			this->ustawY(y_ + 1);
			ruch_ = DOL;
		}
		else {
			ruch_ = 0;
		}
	}
	else if (random == 1) {
		random = rand() % 2;
		if (random == 0 && x > 1 && (lewo == nullptr || lewo->znajdzSile() < this->znajdzSile())) {
			swiat->wyczyscIndex(y, x, nullptr);
			this->ustawX(x_ - 1);
			ruch_ = LEWO;
		}
		else if (random == 1 && x < swiat->dostanX() && (prawo == nullptr || prawo->znajdzSile() < this->znajdzSile())) {
			swiat->wyczyscIndex(y, x, nullptr);
			this->ustawX(x_ + 1);
			ruch_ = PRAWO;
		}
		else {
			ruch_ = 0;
		}
	}
}

void Lis::kolizja(Organizm* agresor) {
	Zwierze::kolizja(agresor);
}

