#include <iostream>
#include <stdlib.h>
#include <string>

#include "naglowki/Organizm.h"
#include "naglowki/Œwiat.h"
#include "naglowki/Roslina.h"

Roslina::Roslina(int x_, int y_, int sila_, int inicjatywa_, Swiat* swiat):Organizm(x_, y_, sila_, inicjatywa_, swiat) {

}

void Roslina::kolizja(Organizm* agresor) {
	if (this->znajdzSile() <= agresor->znajdzSile()) {
		swiat->informacja(agresor->nazwa() + " zjadl rosline " + this->nazwa());
		swiat->zabijOrganizm(this);
	}
	else {
		swiat->informacja(this->nazwa() + " zabil istote " + agresor->nazwa());
		swiat->zabijOrganizm(agresor);
	}
}

void Roslina::akcja() {
	return;
}

bool Roslina::sprawdzZwierze() {
	return false;
}

void Roslina::bezZmian() {
	return;
}

int Roslina::ruch() const {
	return 0;
}

Organizm* Roslina::dodajOrganizm(int x, int y, Swiat* swiat_) {
	return 0;
}