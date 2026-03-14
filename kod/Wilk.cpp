#include <iostream>
#include <string>

using namespace std;

#include "naglowki/Œwiat.h"
#include "naglowki/Organizm.h"
#include "naglowki/Zwierze.h"
#include "naglowki/Wilk.h"

Wilk::Wilk(int x, int y, Swiat* swiat):Zwierze(x, y, 9, 5, swiat) {

}

string Wilk::nazwa() const {
	return "Wilk";
}

char Wilk::symbol() const {
	return symbol_;
}

void Wilk::akcja() {
	Zwierze::akcja();
}

void Wilk::kolizja(Organizm* agresor) {
	Zwierze::kolizja(agresor);
}
