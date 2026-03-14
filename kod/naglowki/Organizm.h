#ifndef ORGANIZMY
#define ORGANIZMY

#include <iostream>
#include <string.h>

class Swiat;

using namespace std;

class Organizm {
protected:
	int sila;
	int inicjatywa;
	int x;
	int y;
	int wiek;
	virtual Organizm* dodajOrganizm(int x, int y, Swiat* swiat) = 0;
	Swiat* swiat;
public:
	Organizm();
	Organizm(int x_, int y_, int sila_, int inicja, Swiat* swiat_);

	int organizmX() const;
	int organizmY() const;

	virtual void bezZmian() = 0;
	virtual void akcja() = 0;
	virtual void kolizja(Organizm* agresor) =0;
	virtual string nazwa() const = 0;
	
	virtual char symbol() const = 0;
	virtual int ruch() const = 0;
	virtual bool sprawdzZwierze() = 0;
	int znajdzX() const;
	int znajdzY() const;
	int znadzInicjatywa() const;
	int znajdzSile() const;
	int znajdzWiek() const;

	void ustawWiek(int wiek_);
	void ustawSile(int sila_);
	void ustawInicjatywe(int inicja_);
	void ustawX(int x_);
	void ustawY(int y_);
	void ustawSwiat(Swiat* swiat_);
	void rysowanie();
};

#endif
