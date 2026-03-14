#include <iostream>
#include <string>

using namespace std;

#include "naglowki/Œwiat.h"
#include "naglowki/Organizm.h"
#include "naglowki/Roslina.h"
#include "naglowki/Guarana.h"

#define EFEKT 3

Guarana::Guarana(int x, int y, Swiat* swiat) :Roslina(x, y, 0, 0, swiat) {

}

char Guarana::symbol() const {
	return symbol_;
}

string Guarana::nazwa() const {
	return "Gurana";
}

void Guarana::akcja() {
	Roslina::akcja();
}

void Guarana::kolizja(Organizm* agresor) {

	swiat->informacja("Sila " + agresor->nazwa() + " zmienila sie o " + to_string(EFEKT));

	Roslina::kolizja(agresor);

	int sila = agresor->znajdzSile();
	agresor->ustawSile(sila + EFEKT);
}