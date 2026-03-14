
#include "naglowki/Czlowiek.h"
#include "naglowki/Œwiat.h"

#define UP 72
#define DOWN 80
#define RIGHT 77
#define LEFT 75

#define RUCHGORA 1
#define RUCHDOL 2
#define RUCHLEWO 3
#define RUCHPRAWO 4

using namespace std;


Czlowiek::Czlowiek(int x, int y, Swiat* swiat):Zwierze(x, y, 5, 4, swiat) {
	dlugoscUmiejetnosci = 0;
}

void Czlowiek::akcja() {

	swiat->wyczyscIndex(y, x, nullptr);

	if (ruch_ == RUCHGORA && y-1 != 0) {
		y -= 1;
	}
	else if (ruch_ == RUCHDOL && y + 1 != swiat->dostanY()) {
		y += 1;
	}
	else if (ruch_ == RUCHLEWO && x + 1 != 0) {
		x += 1;
	}
	else if (ruch_ == RUCHPRAWO && x - 1 != swiat->dostanX()) {
		x -= 1;
	}
	else {
		ruch_ = 0;
		this->rysowanie();
	}
}

string Czlowiek::nazwa() const {
	return "Czlowiek";
}

char Czlowiek::symbol() const{
	return symbol_;
}

void Czlowiek::ustawUmiejentosc(int dlugoscUmiejetnosci_) {
	dlugoscUmiejetnosci = dlugoscUmiejetnosci_;
}

void Czlowiek::kolizja(Organizm* agresor) {
	Zwierze::kolizja(agresor);
}

void Czlowiek::wykonajRuch(char kierunek) {

	if (kierunek == UP) {
		ruch_ = RUCHGORA;
	}
	else if (kierunek == DOWN) {
		ruch_ = RUCHDOL;
	}
	else if (kierunek == RIGHT) {
		ruch_ = RUCHLEWO;
	}
	else if (kierunek == LEFT) {
		ruch_ = RUCHPRAWO;
	}
}