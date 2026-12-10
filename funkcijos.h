#ifndef FUNKCIJOS_H_INCLUDED
#define FUNKCIJOS_H_INCLUDED
#include <string>
#include <vector>
#include <list>
#include "studentas.h"

/// Nuskaito sveikąjį skaičių.
int ivestiSkaiciu(const std::string &zinute);
/// Sugeneruoja studentų duomenų failą.
void generuotiFaila(const std::string& failoPavadinimas, int kiekis, int nd_kiekis = 5);
void isvestiIFaila(const std::string &failoPavadinimas, const std::vector<Studentas> &sarasas, int pasirinkimas);
void isvestiIFaila(const std::string &failoPavadinimas, const std::list<Studentas> &sarasas, int pasirinkimas);
void printas(const Studentas& s, int pasirinkimas);

#endif



