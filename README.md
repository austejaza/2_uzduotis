# Programos veikimo spartos analizė (`v1.5`)

Programa skirta studentų namų darbų ir egzamino rezultatų apdorojimui, galutinio balo skaičiavimui bei studentų rūšiavimui į „vargšiukus“ ir „kietiakus“.

## Kas naujo `v1.5`
- Sukurta abstrakti bazinė klasė `Zmogus` su grynai virtualiu metodu (tiesiogiai kurti `Zmogus` objektų negalima).
- Klasė `Studentas` padaryta išvestine iš `Zmogus` ir palaiko *Rule of Three* (kopijavimo konstruktorius, kopijavimo priskyrimo operatorius ir destruktorius).
- Išlaikyta `v1.2` veikimo logika ir pademonstruotas bazinės klasės `Zmogus` rodyklės naudojimas.

## Spartos tyrimo rezultatai (`v1.5`)

| Įrašų kiekis | Konteineris / Strategija | Nuskaitymas (s) | Rūšiavimas / Skaidymas (s) | Išvedimas (s) | Bendras laikas (s) |
| :--- | :--- | :---: | :---: | :---: | :---: |
| **10 000** | `std::vector` (1 strategija) | 0.062 | 0.051 | 0.033 | **0.146** |
| | `std::vector` (`std::partition`) | 0.062 | 0.046 | 0.033 | **0.141** |
| | `std::list` (1 strategija) | 0.059 | 0.020 | 0.028 | **0.107** |
| **100 000** | `std::vector` (1 strategija) | 0.581 | 0.692 | 0.299 | **1.572** |
| | `std::vector` (`std::partition`) | 0.581 | 0.610 | 0.299 | **1.490** |
| | `std::list` (1 strategija) | 0.535 | 0.182 | 0.307 | **1.024** |

## Išvada
Klasės `Studentas` perkėlimas į išvestinę klasę iš abstrakčios bazinės klasės `Zmogus` leidžia bendrus asmens duomenis laikyti vienoje vietoje ir uždraudžia kurti `Zmogus` objektus. Iš matavimų matyti, kad su `std::list` programa veikia sparčiausiai (100 000 įrašų apdorota per 1.024 s), o naudojant `std::vector`, `std::partition` strategija yra greitesnė už 1-ąją strategiją.