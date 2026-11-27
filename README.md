# Programos veikimo spartos analizė (`v1.5`)

Programa skirta studentų namų darbų ir egzamino rezultatų apdorojimui, galutinio balo skaičiavimui bei studentų rūšiavimui į „vargšiukus“ ir „kietiakus“.

## Kas naujo `v1.5`
- Sukurta abstrakti bazinė klasė `Zmogus` su grynai virtualiu metodu `informacija() const = 0` (tiesiogiai kurti `Zmogus` objektų negalima).
- Klasė `Studentas` padaryta išvestine iš `Zmogus` ir palaiko *Rule of Three* (kopijavimo konstruktorius, kopijavimo priskyrimo operatorius ir destruktorius).
- Išlaikyta `v1.2` veikimo logika ir pademonstruotas bazinės klasės `Zmogus` rodyklės naudojimas.

## Versijų ir konteinerių palyginimas

| Įrašų kiekis | Versija / Konteineris | Nuskaitymas (s) | Rūšiavimas / Skaidymas (s) | Išvedimas (s) | Bendras laikas (s) |
| :--- | :--- | :---: | :---: | :---: | :---: |
| **10 000** | **v1.5** (`std::vector`, 1 str.) | 0.062 | 0.051 | 0.033 | **0.146** |
| | **v1.5** (`std::vector`, `std::partition`) | 0.062 | 0.046 | 0.033 | **0.141** |
| | **v1.5** (`std::list`, 1 str.) | 0.059 | 0.020 | 0.028 | **0.107** |
| **100 000** | **v1.0** (`struct`, `std::vector`) | 0.543 | 0.280 | 0.247 | **1.070** |
| | **v1.1** (`class`, `std::vector`) | 0.625 | 0.530 | 0.228 | **1.383** |
| | **v1.5** (`std::vector`, 1 str.) | 0.581 | 0.692 | 0.299 | **1.572** |
| | **v1.5** (`std::vector`, `std::partition`) | 0.581 | 0.610 | 0.299 | **1.490** |
| | **v1.5** (`std::list`, 1 str.) | 0.535 | 0.182 | 0.307 | **1.024** |
| **1 000 000** | **v1.0** (`struct`, `std::vector`) | 5.195 | 3.656 | 2.251 | **11.102** |
| | **v1.1** (`class`, `std::vector`) | 6.312 | 7.064 | 2.277 | **15.653** |
| | **v1.2** (`class` + operatoriai, `std::vector`) | 4.912 | 7.845 | 2.462 | **15.219** |

## Išvada
Versijoje `v1.5` realizuota abstrakti klasė `Zmogus` ir išvestinė `Studentas` išlaiko panašią spartą kaip ankstesnės versijos (`v1.0`–`v1.2`), o greičiausiai abiejuose matavimuose veikė `std::list`[cite: 4, 9, 10].