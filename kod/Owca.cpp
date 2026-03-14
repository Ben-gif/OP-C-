#include <iostream>
#include <string>

using namespace std;

#include "naglowki/Œwiat.h"
#include "naglowki/Organizm.h"
#include "naglowki/Zwierze.h"
#include "naglowki/Owca.h"

Owca::Owca(int x, int y, Swiat* swiat) :Zwierze(x, y, 4, 4, swiat) {

}

string Owca::nazwa() const {
	return "Owca";
}

char Owca::symbol() const {
	return symbol_;
}

void Owca::akcja() {
	Zwierze::akcja();
}

void Owca::kolizja(Organizm* agresor) {
	Zwierze::kolizja(agresor);
}

