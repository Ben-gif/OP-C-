#include <iostream>
#include <stdlib.h>
#include <string>

#include "naglowki/Organizm.h"
#include "naglowki/Œwiat.h"
#include "naglowki/Zwierze.h"

#define GORA 1
#define DOL 2
#define LEWO 3
#define PRAWO 4


Zwierze::Zwierze(int x_, int y_, int sila_, int inicjatywa_, Swiat* swiat):Organizm(x_,y_,sila_,inicjatywa_,swiat) {
	ruch_ = 0;
}

void Zwierze::akcja() {

	swiat->wyczyscIndex(y, x, nullptr);
	int x_ = x;
	int y_ = y;
	int random = rand() % 2;

	if (random == 0) {
		random = rand() % 2;
		if (random == 0 && y > 1) {
			this->ustawY(y_ - 1);
			ruch_ = GORA;
		}
		else if (random == 1 && y < swiat->dostanY()) {
			this->ustawY(y_ + 1);
			ruch_ = DOL;
		}
		else {
			ruch_ = 0;
		}
	}
	else if (random == 1) {
		random = rand() % 2;
		if (random == 0 && x > 1) {
			this->ustawX(x_ - 1);
			ruch_ = LEWO;
		}
		else if (random == 1 && x < swiat->dostanX()) {
			this->ustawX(x_ + 1);
			ruch_ = PRAWO;
		}
		else {
			ruch_ = 0;
		}
	}
}

int Zwierze::ruch() const {
	return ruch_;
}

void Zwierze::kolizja(Organizm* agresor) {

	if (this->znajdzSile() <= agresor->znajdzSile()) {
		swiat->informacja(agresor->nazwa() + " zabil istote " + this->nazwa());
		swiat->zabijOrganizm(this);
	}
	else {
		swiat->informacja(this->nazwa() + " zabil istote " + agresor->nazwa());
		swiat->zabijOrganizm(agresor);
	}
}

void Zwierze::bezZmian()
{
	int agresorX = this->znajdzX();
	int agresorY = this->znajdzY();
	if (this->ruch() == GORA){
		this->ustawY(agresorY+1);
		ruch_ = 0;
	}
	else if (this->ruch() == PRAWO){
		this->ustawX(agresorX-1);
		ruch_ = 0;
	}
	else if (this->ruch() == DOL){
		this->ustawY(agresorY-1);
		ruch_ = 0;
	}
	else if (this->ruch() == LEWO){
		this->ustawX(agresorX+1);
		ruch_ = 0;
	}
	swiat->informacja(this->nazwa() + " wraca na pole x: " + to_string(this->organizmX()) + " y: " + to_string(this->organizmY()));
	this->rysowanie();
}

bool Zwierze::sprawdzZwierze() {
	return true;
}