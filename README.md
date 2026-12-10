# Programa apdorojanti studentų pažymių duomenis (v2.0)

Programa skirta studentų namų darbų ir egzamino rezultatų apdorojimui, galutinio balo skaičiavimui bei studentų rūšiavimui į „vargšiukus“ ir „kietiakus“.

## Kas naujo `v2.0`
- **Dokumentacija:** sugeneruota Doxygen HTML dokumentacija aplanke `doxygen/`.
- **Unit testai:** pridėti keli testai (`testai.cpp`) naudojant `doctest`.

## Projekto struktūra
* `main.cpp` – pagrindinė programos vykdymo logika.
* `studentas.h`, `studentas.cpp` – `Zmogus` ir `Studentas` klasių aprašymas ir realizacija.
* `funkcijos.h`, `funkcijos.cpp` – pagalbinės funkcijos (įvestis, failų generavimas, išvedimas, mediana).
* `Makefile` – programos kompiliavimo ir valymo taisyklės.
* `Doxyfile` ir `doxygen/` – Doxygen konfigūracija ir sugeneruota HTML dokumentacija.
* `testai.cpp` ir `doctest.h` – unit testai ir testavimo karkasas.

## Kompiliavimas ir paleidimas
1. Sukompiliuokite programą:
   mingw32-make
2. Paleiskite programą:
   ./programa.exe
3. Išvalyti sukompiliuotą failą:
   mingw32-make clean

## Unit testai

Testai parašyti `testai.cpp` faile naudojant `doctest`. Jie tikrina atskiras funkcijas ir klasės veikimą nepaleidžiant visos programos.

1. Sukompiliuokite testus (be `main.cpp`, kad nesidubliuotų `main` funkcija):
   g++ -std=c++17 -Wall -Wextra testai.cpp studentas.cpp funkcijos.cpp -o testai.exe
2. Paleiskite testus:
   ./testai.exe

## Išvada
`v2.0` versijoje sugeneruota Doxygen dokumentacija ir pridėti unit testai su `doctest`.
   