#ifndef GENERUJ
#define GENERUJ

#include <iostream>
#include <string.h>

using namespace std;

class Swiat;

class Generator
{
private:
	Swiat* swiat;
public:
	Generator(Swiat* swiat_);

	void Generuj();
};
#endif;