
#ifndef LIS
#define LIS

#include "Zwierze.h"
#include <string.h>

using namespace std;

class Swiat;
class Organizm;

class Lis : public Zwierze {
private:
	char symbol_ = 'L';
public:
	Lis(int x, int y, Swiat* swiat);
	char symbol() const override;

	string nazwa() const override;
	void akcja() override;
	void kolizja(Organizm* agresor) override;
};

#endif