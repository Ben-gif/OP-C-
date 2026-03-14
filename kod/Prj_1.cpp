#include <iostream>
#include <conio.h>
#include <string>

#include "naglowki/Generuj.h"
#include "naglowki/Świat.h"
#include "naglowki/Organizm.h"
#include "naglowki/Zwierze.h"

#include "naglowki/Czlowiek.h"

#define ENTER 13

using namespace std;

int main()
{
    int x, y;
    char wybor;

    cout << "Wpisz rozmiar tablicy (X, Y)" << endl;
    cin >> x >> y;

    Swiat* swiat = new Swiat(x, y);
    Organizm* czlowiek = new Czlowiek(x / 2, y / 2, swiat);
    swiat->stworzOrganizm(czlowiek);
    Generator* gotowe = new Generator(swiat);
    gotowe->Generuj();

    system("cls");
    swiat->rysujSwiat();

    do{
        cout << "Wcisnij Enter aby rozpoczac kolejna ture" << endl;
        wybor = _getch();
        switch (wybor) {
        case ENTER:
            swiat->wykonajTure();
            system("cls");
            swiat->rysujSwiat();
            break;
        default:
            system("cls");
            swiat->rysujSwiat();
            cout << "Nieprawidlowa komenda" << endl;
            break;
        }
    } while (swiat->dostanCzlowiek() == true);

    cout << endl << "-->Koniec Gry: Czlowiek nie zyje<--" << endl;
}