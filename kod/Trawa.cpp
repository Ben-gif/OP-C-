#include <iostream>
#include <string>

using namespace std;

#include "naglowki/Œwiat.h"
#include "naglowki/Organizm.h"
#include "naglowki/Roslina.h"
#include "naglowki/Trawa.h"

Trawa::Trawa(int x, int y, Swiat* swiat):Roslina(x, y, 0, 0, swiat) {

}

char Trawa::symbol() const {
	return symbol_;
}

string Trawa::nazwa() const {
	return "Trawa";
}

void Trawa::akcja() {
	Roslina::akcja();
}

void Trawa::kolizja(Organizm* agresor) {
	Roslina::kolizja(agresor);
}