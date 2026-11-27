# Programos veikimo spartos analizė (`v1.5`)

Programa skirta studentų namų darbų ir egzamino rezultatų apdorojimui, galutinio balo skaičiavimui bei studentų rūšiavimui į „vargšiukus“ ir „kietiakus“.

## Kas naujo `v1.5`
- Sukurta abstrakti bazinė klasė `Zmogus` su grynai virtualiu metodu `informacija() const = 0` (tiesiogiai kurti `Zmogus` objektų negalima).
- Klasė `Studentas` padaryta išvestine iš `Zmogus` ir palaiko *Rule of Three* (kopijavimo konstruktorius, kopijavimo priskyrimo operatorius ir destruktorius).
- Išlaikyta `v1.2` veikimo logika ir pademonstruotas bazinės klasės `Zmogus` rodyklės naudojimas.

## Versijų palyginimas (100 000 įrašų)

| Įrašų kiekis | Versija / Konteineris | Nuskaitymas (s) | Rūšiavimas / Skaidymas (s) | Išvedimas (s) | Bendras laikas (s) |
| :--- | :--- | :---: | :---: | :---: | :---: |
| **100 000** | **v1.0** (`struct`, `std::vector`) | 0.543 | 0.280 | 0.247 | **1.070** |
| | **v1.1** (`class`, `std::vector`) | 0.625 | 0.530 | 0.228 | **1.383** |
| | **v1.5** (`std::vector`, 1 str.) | 0.581 | 0.692 | 0.299 | **1.572** |
| | **v1.5** (`std::vector`, `std::partition`) | 0.581 | 0.610 | 0.299 | **1.490** |
| | **v1.5** (`std::list`, 1 str.) | 0.535 | 0.182 | 0.307 | **1.024** |

## Išvada
Prie 100 000 įrašų `v1.5` išlaiko panašią spartą kaip ankstesnės versijos, o su `std::list` (1.024 s) veikia net greičiau nei `v1.0` (`struct`) su `std::vector` (1.070 s).
```[cite: 4, 9, 10]