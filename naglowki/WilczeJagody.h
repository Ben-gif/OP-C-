#ifndef WILCZEJAGODY
#define WILCZEJAGODY

#include "Roslina.h"
#include <string.h>

using namespace std;

class Swiat;
class Organizm;

class WilczeJagody : public Roslina {
private:
	char symbol_ = '*';
public:
	WilczeJagody(int x, int y, Swiat* swiat);
	char symbol() const override;

	string nazwa() const override;
	void akcja() override;
	void kolizja(Organizm* agresor) override;
};

#endif
