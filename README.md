# Programos veikimo spartos analizė (`v1.2`)

Ši programa skirta studentų namų darbų ir egzamino rezultatų apdorojimui, galutinio balo (pagal vidurkį arba medianą) skaičiavimui bei studentų rūšiavimui į dvi kategorijas („vargšiukai“ ir „kietiakai“).

## Kas naujo `v1.2`
- Realizuota **Rule of Three** (kopijavimo konstruktorius, kopijavimo priskyrimo operatorius `operator=` ir destruktorius `~Studentas()`, be `= default`).
- Perdengti `operator>>` ir `operator<<` (`friend` funkcijos) patogiam nuskaitymui ir išvedimui.

## Versijų palyginimas (`std::vector`, 3-ia strategija `std::partition`)

Spartos tyrimas atliktas naudojant `std::vector` konteinerį ir 3-iąją dalijimo strategiją (`std::partition`) su skirtingos apimties duomenų failais.

| Įrašų kiekis | Versija | Nuskaitymas (s) | Rūšiavimas / Skaidymas (s) | Išvedimas (s) | Bendras laikas (s) |
| :--- | :--- | :---: | :---: | :---: | :---: |
| **100 000** | **v1.0** (`struct`) | 0.543 | 0.280 | 0.247 | **1.070** |
| | **v1.1** (`class`) | 0.625 | 0.530 | 0.228 | **1.383** |
| **1 000 000** | **v1.0** (`struct`) | 5.195 | 3.656 | 2.251 | **11.102** |
| | **v1.1** (`class`) | 6.312 | 7.064 | 2.277 | **15.653** |
| | **v1.2** (`class` + operatoriai) | 4.912 | 7.845 | 2.462 | **15.219** |[cite: 9, 10]

## Išvada
Versijoje `v1.2` pridėjus *Rule of Three* ir `>>`, `<<` operatorius, bendras laikas (`15.219 s`) išlieka beveik toks pat kaip `v1.1` (`15.653 s`), o `struct` (`v1.0`, `11.102 s`) išlieka greitesnis dėl mažesnės objekto priežiūros kainos[cite: 9, 10].