#include <iostream>

#include "naglowki/Œwiat.h"
#include "naglowki/Organizm.h"

Organizm::Organizm()
{
	sila = 0;
	inicjatywa = 0;
	x = 0;
	y = 0;
	wiek = 0;
	swiat = nullptr;
}

Organizm::Organizm(int x_, int y_, int sila_, int inicja, Swiat* swiat_)
{
	sila = sila_;
	inicjatywa = inicja;
	x = x_ + 1;
	y = y_ + 1;
	swiat = swiat_;
	wiek = 0;
}

int Organizm::znajdzSile() const {
	return sila;
}


int Organizm::znadzInicjatywa() const {
	return inicjatywa;
}


int Organizm::znajdzX() const {
	return x;
}

int Organizm::znajdzWiek() const {
	return wiek;
}

int Organizm::znajdzY() const {
	return y;
}

void Organizm::ustawSwiat(Swiat* swiat_) {
	swiat = swiat_;
}

void Organizm::ustawSile(int sila_) {
	sila = sila_;
}

void Organizm::ustawInicjatywe(int inicja_) {
	inicjatywa = inicja_;
}

void Organizm::ustawX(int x_) {
	x = x_;
}

void Organizm::ustawY(int y_) {
	y = y_;
}

void Organizm::ustawWiek(int wiek_) {
	wiek = wiek_;
}

int Organizm::organizmX() const {
	return x;
}

int Organizm::organizmY() const {
	return y;
}

void Organizm::rysowanie(){
	swiat->wyczyscIndex(y, x, this);
}