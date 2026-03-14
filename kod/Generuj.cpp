#include <string>
#include <stdlib.h>

#include "naglowki/Œwiat.h"
#include "naglowki/Generuj.h"

#include "naglowki/Organizm.h"
#include "naglowki/Zwierze.h"
#include "naglowki/Roslina.h"

#include "naglowki/Trawa.h"
#include "naglowki/Mlecz.h"
#include "naglowki/Guarana.h"
#include "naglowki/WilczeJagody.h"
#include "naglowki/BarszczSosnowskiego.h"

#include "naglowki/Czlowiek.h"
#include "naglowki/Wilk.h"
#include "naglowki/Owca.h"
#include "naglowki/Lis.h"
#include "naglowki/Zolw.h"
#include "naglowki/Antylopa.h"

#define WSZYSTORG 30
#define STWORZENIA 10

using namespace std;

Generator::Generator(Swiat* swiat_) {
	swiat = swiat_;
}

void Generator::Generuj() {

	int y = swiat->dostanY();
	int x = swiat->dostanX();

	for (int i = 1; i < y-1; i += 1+rand()%(y*0,6)) {
		for (int j = 1; j < x-1; j += 1 + rand()%(x*0,6)) {
			int random = rand() % STWORZENIA;

			if (swiat->znajdzPole(i, j) == nullptr && swiat->dostanOrganizmy() < WSZYSTORG*x*y) {
				if (random == 0) {
					Organizm* wilk = new Wilk(i, j, swiat);
					swiat->stworzOrganizm(wilk);
				}
				else if (random == 1) {
					Organizm* owca = new Owca(i, j, swiat);
					swiat->stworzOrganizm(owca);
				}
				else if (random == 2) {
					Organizm* lis = new Lis(i, j, swiat);
					swiat->stworzOrganizm(lis);
				}
				else if (random == 3) {
					Organizm* zolw = new Zolw(i, j, swiat);
					swiat->stworzOrganizm(zolw);
				}
				else if (random == 4) {
					Organizm* antylopa = new Antylopa(i, j, swiat);
					swiat->stworzOrganizm(antylopa);
				}
				else if (random == 5) {
					Organizm* trawa = new Trawa(i, j, swiat);
					swiat->stworzOrganizm(trawa);
				}
				else if (random == 6) {
					Organizm* mlecz = new Mlecz(i, j, swiat);
					swiat->stworzOrganizm(mlecz);
				}
				else if (random == 7) {
					Organizm* guarana = new Guarana(i, j, swiat);
					swiat->stworzOrganizm(guarana);
				}
				else if (random == 8) {
					Organizm* wilczJagody = new WilczeJagody(i, j, swiat);
					swiat->stworzOrganizm(wilczJagody);
				}
				else if (random == 9) {
					Organizm* barszcz = new Barszcz(i, j, swiat);
					swiat->stworzOrganizm(barszcz);
				}
			}
		}
	}
}