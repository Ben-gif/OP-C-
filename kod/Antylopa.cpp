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
#include "naglowki/Antylopa.h"

Antylopa::Antylopa(int x, int y, Swiat* swiat) :Zwierze(x, y, 4, 4, swiat) {

}

string Antylopa::nazwa() const {
	return "Antylopa";
}

char Antylopa::symbol() const {
	return symbol_;
}

void Antylopa::akcja() {
	int x_ = x;
	int y_ = y;
	int random = rand() % 4;
	
	if (random == 0 && y_-1 > 1) {
		swiat->wyczyscIndex(y_, x_, nullptr);
		this->ustawY(y_ - 2);
		ruch_ = GORA;
	}
	else if (random == 1 && y_+1 < swiat->dostanY()-1) {
		swiat->wyczyscIndex(y_, x_, nullptr);
		this->ustawY(y_+2);
		ruch_ = DOL;
	}
	else if (random == 2 && x_-1 > 1) {
		swiat->wyczyscIndex(y_, x_, nullptr);
		this->ustawY(x_-2);
		ruch_ = LEWO;
	}
	else if (random == 3 && x_+1 < swiat->dostanX()-1) {
		swiat->wyczyscIndex(y_, x_, nullptr);
		this->ustawY(x_+2);
		ruch_ = PRAWO;
	}
	else {
		ruch_ = 0;
	}
}

void Antylopa::kolizja(Organizm* agresor) {

	Zwierze::kolizja(agresor);
}
