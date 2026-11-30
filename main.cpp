
#include <iostream>
#include <limits>

using namespace std;

// ==========================================
// STANY EKSPRESU
// ==========================================

enum StanEkspresu
{
    IDLE,               // Stan poczatkowy ekspresu
    MENU,               // Wyswietlanie menu i wybor opcji
    KAWA_CZARNA,        // Przygotowanie kawy czarnej
    KAWA_MLECZNA,       // Przygotowanie kawy z mlekiem
    ESPRESSO,           // Przygotowanie espresso
    CZYSZCZENIE,        // Czyszczenie ekspresu
    UZUPEŁNIANIE,       // Uzupelnianie skladnikow
    POKAZ_STAN,         // Wyswietlanie ilosci skladnikow
    WYLACZ              // Zakonczenie pracy ekspresu
};

// ==========================================
// ZASOBY EKSPRESU
// ==========================================

struct Zasoby
{
    int woda = 100;     // Aktualna ilosc wody
    int mleko = 100;    // Aktualna ilosc mleka
    int kawa = 100;     // Aktualna ilosc kawy
};

// ==========================================
// FUNKCJE MENU
// ==========================================

// Wyswietla menu i zwraca numer wybranej opcji
int Menu()
{
    int wybor;

    cout << "\n========== EKSPRES DO KAWY ==========" << endl;
    cout << "1. Kawa czarna" << endl;
    cout << "2. Kawa z mlekiem" << endl;
    cout << "3. Espresso" << endl;
    cout << "4. Czyszczenie ekspresu" << endl;
    cout << "5. Uzupelnianie skladnikow" << endl;
    cout << "6. Sprawdz stan skladnikow" << endl;
    cout << "7. Wylacz ekspres" << endl;
    cout << "=====================================" << endl;

    cout << "Wybierz opcje: ";
    cin >> wybor;

    return wybor;
}

// Zamienia wybor uzytkownika na odpowiedni stan ekspresu
StanEkspresu WybierzStan(int wybor)
{
    switch(wybor)
    {
        case 1:
            return KAWA_CZARNA;

        case 2:
            return KAWA_MLECZNA;

        case 3:
            return ESPRESSO;

        case 4:
            return CZYSZCZENIE;

        case 5:
            return UZUPEŁNIANIE;

        case 6:
            return POKAZ_STAN;

        case 7:
            return WYLACZ;

        default:
            cout << "Nie ma takiej opcji!" << endl;
            return MENU;
    }
}

// ==========================================
// FUNKCJE PRZYGOTOWYWANIA KAWY
// ==========================================

// Przygotowuje kawe czarna i zmniejsza ilosc kawy oraz wody
void CzarnaKawa(Zasoby& zasoby)
{
    if(zasoby.kawa >= 20 && zasoby.woda >= 10)
    {
        zasoby.kawa -= 20;
        zasoby.woda -= 10;

        cout << "\nKawa czarna gotowa! Smacznego!" << endl;
    }
    else
    {
        cout << "\nBrakuje skladnikow!" << endl;

        if(zasoby.kawa < 20)
            cout << "Brakuje kawy!" << endl;

        if(zasoby.woda < 10)
            cout << "Brakuje wody!" << endl;
    }
}

// Przygotowuje kawe mleczna i zmniejsza ilosc wszystkich skladnikow
void MlecznaKawa(Zasoby& zasoby)
{
    if(zasoby.kawa >= 20 &&
       zasoby.woda >= 5 &&
       zasoby.mleko >= 25)
    {
        zasoby.kawa -= 20;
        zasoby.woda -= 5;
        zasoby.mleko -= 25;

        cout << "\nKawa z mlekiem gotowa! Smacznego!" << endl;
    }
    else
    {
        cout << "\nBrakuje skladnikow!" << endl;

        if(zasoby.kawa < 20)
            cout << "Brakuje kawy!" << endl;

        if(zasoby.woda < 5)
            cout << "Brakuje wody!" << endl;

        if(zasoby.mleko < 25)
            cout << "Brakuje mleka!" << endl;
    }
}

// Przygotowuje espresso i zmniejsza ilosc kawy oraz wody
void Espresso(Zasoby& zasoby)
{
    if(zasoby.kawa >= 15 && zasoby.woda >= 5)
    {
        zasoby.kawa -= 15;
        zasoby.woda -= 5;

        cout << "\nEspresso gotowe!" << endl;
    }
    else
    {
        cout << "\nBrakuje skladnikow!" << endl;

        if(zasoby.kawa < 15)
            cout << "Brakuje kawy!" << endl;

        if(zasoby.woda < 5)
            cout << "Brakuje wody!" << endl;
    }
}

// ==========================================
// POZOSTALE FUNKCJE EKSPRESU
// ==========================================

// Czysci ekspres, zuzywajac 10 jednostek wody
void Czyszczenie(Zasoby& zasoby)
{
    if(zasoby.woda >= 10)
    {
        zasoby.woda -= 10;

        cout << "\nRozpoczynam czyszczenie..." << endl;
        cout << "Plukanie ukladu..." << endl;
        cout << "Ekspres zostal wyczyszczony!" << endl;
    }
    else
    {
        cout << "\nBrakuje wody do wyczyszczenia ekspresu!" << endl;
    }
}

// Uzupelnia skladniki, nie przekraczajac pojemnosci 100 jednostek
void Uzupelnij(Zasoby& zasoby)
{
    int ilosc;

    cout << "\nIle dolac wody? ";
    cin >> ilosc;

    if(ilosc >= 0)
        zasoby.woda += ilosc;

    cout << "Ile dolac mleka? ";
    cin >> ilosc;

    if(ilosc >= 0)
        zasoby.mleko += ilosc;

    cout << "Ile dosypac kawy? ";
    cin >> ilosc;

    if(ilosc >= 0)
        zasoby.kawa += ilosc;

    // Ograniczenie pojemnosci zbiornikow
    if(zasoby.woda > 100)
        zasoby.woda = 100;

    if(zasoby.mleko > 100)
        zasoby.mleko = 100;

    if(zasoby.kawa > 100)
        zasoby.kawa = 100;

    cout << "\nSkladniki zostaly uzupelnione!" << endl;
}

// Wyswietla aktualna ilosc wody, mleka i kawy
void PokazStan(Zasoby zasoby)
{
    cout << "\n========== STAN EKSPRESU ==========" << endl;
    cout << "Woda:  " << zasoby.woda << "/100" << endl;
    cout << "Mleko: " << zasoby.mleko << "/100" << endl;
    cout << "Kawa:  " << zasoby.kawa << "/100" << endl;
    cout << "===================================" << endl;
}

// ==========================================
// OBSLUGA STANOW EKSPRESU
// ==========================================

// Wykonuje czynnosci przypisane do aktualnego stanu
// Zwraca stan, do ktorego ekspres ma przejsc nastepnie
StanEkspresu ObsluzStan(StanEkspresu stan, Zasoby& zasoby)
{
    switch(stan)
    {
        case IDLE:

            cout << "Uruchamianie ekspresu..." << endl;
            return MENU;

        case MENU:

            return WybierzStan(Menu());

        case KAWA_CZARNA:

            CzarnaKawa(zasoby);
            return MENU;

        case KAWA_MLECZNA:

            MlecznaKawa(zasoby);
            return MENU;

        case ESPRESSO:

            Espresso(zasoby);
            return MENU;

        case CZYSZCZENIE:

            Czyszczenie(zasoby);
            return MENU;

        case UZUPEŁNIANIE:

            Uzupelnij(zasoby);
            return MENU;

        case POKAZ_STAN:

            PokazStan(zasoby);
            return MENU;

        case WYLACZ:

            cout << "\nWylaczanie ekspresu..." << endl;
            cout << "Do zobaczenia!" << endl;
            return WYLACZ;
    }

    return WYLACZ;
}

// ==========================================
// FUNKCJA GLOWNA
// ==========================================

int main()
{
    Zasoby zasoby;

    StanEkspresu stan = IDLE;

    while(stan != WYLACZ)
    {
        stan = ObsluzStan(stan, zasoby);
    }

    return 0;
}
