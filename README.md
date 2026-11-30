# ☕ Ekspres do kawy – projekt C++

## 1\. Opis projektu

Projekt przedstawia prostą symulację działania ekspresu do kawy napisaną w języku C++.

Głównym celem projektu jest wykorzystanie typu wyliczeniowego `enum` do zarządzania stanami ekspresu zamiast stosowania dyrektyw `#define`.

Program działa w konsoli. Użytkownik może wybrać rodzaj kawy, wyczyścić ekspres, uzupełnić składniki lub sprawdzić ich aktualny poziom.

## 2\. Wykorzystane elementy C++

- `enum` – definiowanie stanów ekspresu.
- `struct` – przechowywanie zasobów ekspresu.
- `switch` – obsługa poszczególnych stanów.
- Funkcje – podział programu na mniejsze zadania.
- Referencje (`&`) – umożliwienie zmiany ilości składników w funkcjach.
- `while` – utrzymywanie działania ekspresu do momentu wyłączenia.

## 3\. Lista stanów ekspresu

| Stan | Opis |
| --- | --- |
| `IDLE` | Stan początkowy, uruchomienie ekspresu. |
| `MENU` | Wyświetlenie menu i obsługa wyboru użytkownika. |
| `KAWA_CZARNA` | Przygotowanie kawy czarnej. |
| `KAWA_MLECZNA` | Przygotowanie kawy z mlekiem. |
| `ESPRESSO` | Przygotowanie espresso. |
| `CZYSZCZENIE` | Czyszczenie ekspresu. |
| `UZUPEŁNIANIE` | Uzupełnianie składników. |
| `POKAZ_STAN` | Wyświetlenie aktualnego poziomu składników. |
| `WYLACZ` | Zakończenie pracy ekspresu. |

## 4\. Diagram przejść między stanami

mermaid

```mermaid
flowchart TD
    A[IDLE<br/>Uruchomienie ekspresu]
    A --> B[MENU<br/>Wyświetlenie menu]

    B -->|1 - Kawa czarna| D[KAWA_CZARNA]
    B -->|2 - Kawa z mlekiem| E[KAWA_MLECZNA]
    B -->|3 - Espresso| F[ESPRESSO]
    B -->|4 - Czyszczenie| G[CZYSZCZENIE]
    B -->|5 - Uzupełnianie| H[UZUPEŁNIANIE]
    B -->|6 - Stan składników| I[POKAZ_STAN]
    B -->|7 - Wyłączenie| J[WYLACZ]

    D --> K{Czy są składniki?}
    E --> K
    F --> K

    K -->|Tak| L[Przygotowanie kawy]
    K -->|Nie| M[Wyświetlenie brakujących składników]

    L --> B
    M --> B

    G --> N{Czy jest wystarczająco wody?}
    N -->|Tak| O[Czyszczenie zakończone]
    N -->|Nie| P[Informacja o braku wody]

    O --> B
    P --> B

    H --> B
    I --> B

    J --> Q([KONIEC])
```

## 5\. Zasoby ekspresu

Ekspres posiada trzy podstawowe zasoby:

| Składnik | Początkowa ilość | Maksymalna ilość |
| --- | --- | --- |
| Woda | 100 | 100 |
| Mleko | 100 | 100 |
| Kawa | 100 | 100 |

### Zużycie składników

| Rodzaj kawy | Kawa | Woda | Mleko |
| --- | --- | --- | --- |
| Kawa czarna | 20 | 10 | 0 |
| Kawa mleczna | 20 | 5 | 25 |
| Espresso | 15 | 5 | 0 |

Czyszczenie ekspresu zużywa dodatkowo 10 jednostek wody.

## 6\. Opis funkcji

| Funkcja | Odpowiedzialność |
| --- | --- |
| `Menu()` | Wyświetla menu i pobiera wybór użytkownika. |
| `WybierzStan()` | Zamienia numer opcji na odpowiedni stan `enum`. |
| `CzarnaKawa()` | Przygotowuje kawę czarną. |
| `MlecznaKawa()` | Przygotowuje kawę z mlekiem. |
| `Espresso()` | Przygotowuje espresso. |
| `Czyszczenie()` | Czyści ekspres. |
| `Uzupelnij()` | Uzupełnia zasoby ekspresu. |
| `PokazStan()` | Wyświetla aktualną ilość składników. |
| `ObsluzStan()` | Obsługuje aktualny stan i zwraca następny stan. |
| `main()` | Inicjalizuje zasoby i uruchamia główną pętlę programu. |

## 7\. Zasada działania programu

1. Program rozpoczyna pracę od stanu `IDLE`.
2. Ekspres przechodzi do stanu `MENU`.
3. Użytkownik wybiera jedną z dostępnych opcji.
4. Funkcja `WybierzStan()` ustala następny stan ekspresu.
5. `ObsluzStan()` wykonuje odpowiednią czynność.
6. Po wykonaniu czynności ekspres wraca do `MENU`.
7. Wybranie opcji wyłączenia kończy działanie programu.

## 8\. Cel projektu

Celem projektu jest praktyczne przećwiczenie typu `enum`, instrukcji `switch`, funkcji oraz przekazywania parametrów przez referencję.

Projekt pokazuje, jak można wykorzystać maszyny stanów do organizacji działania prostego urządzenia.

## 4. Dlaczego teraz `main()` jest prostszy?

Zobacz, jak niewiele zostało w funkcji głównej:

cpp

```cpp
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
```
