#include <iostream>
#include <string>

using namespace std;

#include "naglowki/Œwiat.h"
#include "naglowki/Organizm.h"
#include "naglowki/Roslina.h"
#include "naglowki/WilczeJagody.h"

WilczeJagody::WilczeJagody(int x, int y, Swiat* swiat) :Roslina(x, y, 99, 0, swiat) {

}

char WilczeJagody::symbol() const {
	return symbol_;
}

string WilczeJagody::nazwa() const {
	return "Wilcze Jagody";
}

void WilczeJagody::akcja() {
	Roslina::akcja();
}

void WilczeJagody::kolizja(Organizm* agresor) {

	Roslina::kolizja(agresor);

	swiat->zabijOrganizm(this);
}