#include <iostream>
#include <string>

using namespace std;

#include "naglowki/Œwiat.h"
#include "naglowki/Organizm.h"
#include "naglowki/Roslina.h"
#include "naglowki/Mlecz.h"

Mlecz::Mlecz(int x, int y, Swiat* swiat) :Roslina(x, y, 0, 99, swiat) {

}

char Mlecz::symbol() const {
	return symbol_;
}

string Mlecz::nazwa() const {
	return "Mlecz";
}

void Mlecz::akcja() {
	Roslina::akcja();
}

void Mlecz::kolizja(Organizm* agresor) {
	Roslina::kolizja(agresor);
}