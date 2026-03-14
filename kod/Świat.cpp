#include <iostream>
#include <string>
#include <conio.h>

#include "naglowki/Œwiat.h"
#include "naglowki/Organizm.h"
#include "naglowki/Czlowiek.h"

#define KIERUNEK 224
#define ABILITY 88

using namespace std;

Swiat::Swiat(int l, int w) {

	stanCzlowieka = false;
	dlugoscUmiejetnosci = 0;
	czlowiek = nullptr;
	iloscInformacji = 0;
	w_ = w;
	l_ = l;
	tabelaInformacji = new string[w_ * l_];
	iloscOrganizmow = 0;
	iloscTur = 0;
	organizmy = new Organizm * [l * w];

	plansza = new Organizm**[l+2];
	for (int y = 0; y < (l + 2); y++) {
		plansza[y] = new Organizm * [w + 2];
	}

	for (int y = 0; y < (l + 2); y++) {
		for (int x = 0; x < (w + 2); x++){
			plansza[y][x] = nullptr;
		}
	}

}

Organizm* Swiat::znajdzPole(int x, int y) const {
	if ((x > 0) && (x < (w_ + 2)) && (y > 0) && (y < (l_ + 2)))
	{
		return plansza[y][x];
	}
	return nullptr;
}

int Swiat::dostanX() const {
	return w_;
}

int Swiat::dostanY() const {
	return l_;
}

int Swiat::dostanCzlowiek() const {
	return stanCzlowieka;
}

void Swiat::rysujSwiat() {

	cout << "Autor: Beniamin Samujlo" << endl;
	cout << "Indeks: 191687" << endl;
	cout << "Tura: " << iloscTur << endl;

	for (int i = 0; i < iloscOrganizmow; i++) {
		if (organizmy[i] != nullptr) {
			organizmy[i]->rysowanie();
		}
	}

	for (int y = 0; y < (l_+2); y++) {
		for (int x = 0; x < (w_+2); x++) {
			if (znajdzPole(x,y) == nullptr) {
				if (y == 0 || x == 0 || y == l_ + 1 || x == w_ + 1) {
					cout << "#";
				}
				else {
					cout << " ";
				}
			}
			else {
				cout << znajdzPole(x, y)->symbol();
			}
		}
		cout << endl;
	}
	cout << endl;

	for (int i = 0; i < iloscInformacji; i++) {
		cout << tabelaInformacji[i] << endl;
	}
	iloscInformacji = 0;
	cout << endl;
}

void Swiat::wykonajTure() {

	bool wykonano = true;

	if (stanCzlowieka) {
		cout << "Porusz czlowiekiem (O) strzalkami" << endl;
		unsigned char kierunek = _getch();
		switch (kierunek) {
		case KIERUNEK:
			kierunek = _getch();
			czlowiek->wykonajRuch(kierunek);
			break;
		case ABILITY:
			dlugoscUmiejetnosci = 5;
			czlowiek->ustawUmiejentosc(dlugoscUmiejetnosci);
			break;
		default:
			wykonano = false;
			cout << "Nieprawidlowa komenda" << endl;
			break;
		}
	}

	if (wykonano) {
		zmiany();
	}
}

void Swiat::wyczyscIndex(int l, int w, Organizm* typ) {
	plansza[l][w] = typ;
}

void Swiat::stworzOrganizm(Organizm* stworzenie) {

	organizmy[iloscOrganizmow] = stworzenie;
	this->informacja("Pojawil sie " + stworzenie->nazwa() + " (Y:" + to_string(stworzenie->znajdzY()) + ",X:" + to_string(stworzenie->znajdzX()) + ")");
	Organizm* tmp;
	
	if (typeid(*stworzenie) == typeid(Czlowiek)) {
		stanCzlowieka = true;
		czlowiek = dynamic_cast<Czlowiek*>(stworzenie);
	}

	if (iloscOrganizmow > 1) {
		for (int i = 0; i < iloscOrganizmow - 1; i++) {
			for (int j = 0; j < iloscOrganizmow - i; j++) {
				if (organizmy[j]->znadzInicjatywa() < organizmy[j+1]->znadzInicjatywa()) {
					tmp = organizmy[j];
					organizmy[j] = organizmy[j + 1];
					organizmy[j + 1] = tmp;
				}
			}
		}
	}

	iloscOrganizmow += 1;
}

void Swiat::zabijOrganizm(Organizm* zabity) {

	Organizm* tmp;
	Organizm* ofiara;

	ofiara = plansza[zabity->organizmY()][zabity->organizmX()];
	if (ofiara == zabity)
	{
		plansza[zabity->organizmY()][zabity->organizmX()] = nullptr;
	}

	for (int i = 0; i < iloscOrganizmow; i++) {
		if (organizmy[i] == zabity) {
			organizmy[i] = nullptr;

			for (int j = i; j < iloscOrganizmow - 1; j++)
			{
				tmp = organizmy[j];
				organizmy[j] = organizmy[j + 1];
				organizmy[j + 1] = tmp;
			}
			i = iloscOrganizmow;
		}
	}

	if (typeid(*zabity) == typeid(Czlowiek)) {
		stanCzlowieka = false;
	}

	iloscOrganizmow -= 1;
	delete zabity;
}

void Swiat::zmiany() {

	Organizm* stworzenie;
	Organizm* ofiara;
	for (int i = 0; i < iloscOrganizmow; i++) {
		stworzenie = organizmy[i];

		int y = stworzenie->organizmY();
		int x = stworzenie->organizmX();

		stworzenie->akcja();
		ofiara = plansza[stworzenie->organizmY()][stworzenie->organizmX()];

		
		if (ofiara == nullptr || stworzenie->ruch() == 0) {
			stworzenie->rysowanie();
			if (stworzenie->ruch() != 0) {
				this->informacja(stworzenie->nazwa() + " przemiescil sie na y: " + to_string(stworzenie->organizmY()) + " x: " + to_string(stworzenie->organizmX()));
			}
		}
		else {
			ofiara->kolizja(stworzenie);
		}
		

	}
	for (int i = 0; i < iloscOrganizmow; i++) {
		organizmy[i]->ustawWiek(organizmy[i]->znajdzWiek()+1);
	}

	if (stanCzlowieka) {
		dlugoscUmiejetnosci -= 1;
		czlowiek->ustawUmiejentosc(dlugoscUmiejetnosci);
	}

	iloscTur++;
}

void Swiat::informacja(string info) {
	tabelaInformacji[iloscInformacji] = info;
	iloscInformacji++;
}

int Swiat::dostanOrganizmy() {
	return iloscOrganizmow;
}

Organizm* Zwierze::dodajOrganizm(int x, int y, Swiat* swiat_) {
	return 0;
}