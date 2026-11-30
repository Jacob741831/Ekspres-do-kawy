
#include <iostream>
using namespace std;

enum Stan
{
    IDLE,
    KAWA_CZARNA,
    KAWA_Z_MLEKIEM,
    ESPRESSO,
    CAPPUCCINO,
    CZYSZCZENIE,
    UZUPELNIANIE_WODY,
    WYJSCIE
};

int main()
{
    Stan ekspres = IDLE;
    int wybor;

    while (ekspres != WYJSCIE)
    {
        switch (ekspres)
        {
            case IDLE:

                cout << "\n===== EKSPRES DO KAWY =====" << endl;
                cout << "1. Kawa czarna" << endl;
                cout << "2. Kawa z mlekiem" << endl;
                cout << "3. Espresso" << endl;
                cout << "4. Cappuccino" << endl;
                cout << "5. Czyszczenie ekspresu" << endl;
                cout << "6. Uzupelnij wode" << endl;
                cout << "7. Wyjscie" << endl;

                cout << "\nCo chcesz zrobic? ";
                cin >> wybor;

                switch (wybor)
                {
                    case 1:
                        ekspres = KAWA_CZARNA;
                        break;

                    case 2:
                        ekspres = KAWA_Z_MLEKIEM;
                        break;

                    case 3:
                        ekspres = ESPRESSO;
                        break;

                    case 4:
                        ekspres = CAPPUCCINO;
                        break;

                    case 5:
                        ekspres = CZYSZCZENIE;
                        break;

                    case 6:
                        ekspres = UZUPELNIANIE_WODY;
                        break;

                    case 7:
                        ekspres = WYJSCIE;
                        break;

                    default:
                        cout << "Nie ma takiej opcji!" << endl;
                        ekspres = IDLE;
                        break;
                }

                break;

            case KAWA_CZARNA:

                cout << "\nRobienie kawy czarnej..." << endl;
                cout << "Kawa gotowa! Smacznego!" << endl;

                ekspres = IDLE;
                break;

            case KAWA_Z_MLEKIEM:

                cout << "\nRobienie kawy z mlekiem..." << endl;
                cout << "Dodawanie mleka..." << endl;
                cout << "Kawa z mlekiem gotowa! Smacznego!" << endl;

                ekspres = IDLE;
                break;

            case ESPRESSO:

                cout << "\nPrzygotowywanie espresso..." << endl;
                cout << "Espresso gotowe!" << endl;

                ekspres = IDLE;
                break;

            case CAPPUCCINO:

                cout << "\nPrzygotowywanie cappuccino..." << endl;
                cout << "Spienianie mleka..." << endl;
                cout << "Cappuccino gotowe!" << endl;

                ekspres = IDLE;
                break;

            case CZYSZCZENIE:

                cout << "\nRozpoczynam czyszczenie ekspresu..." << endl;
                cout << "Plukanie ekspresu..." << endl;
                cout << "Ekspres zostal wyczyszczony!" << endl;

                ekspres = IDLE;
                break;

            case UZUPELNIANIE_WODY:

                cout << "\nUzupelnianie zbiornika z woda..." << endl;
                cout << "Woda zostala uzupelniona!" << endl;

                ekspres = IDLE;
                break;

            case WYJSCIE:

                cout << "\nWylaczanie ekspresu..." << endl;
                cout << "Do widzenia!" << endl;
                break;
        }
    }

    return 0;
}
