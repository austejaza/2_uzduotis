#include "studentas.h"
#include <algorithm>
#include <numeric>
#include <iostream>
#include <sstream>

Studentas::Studentas() : exam_(0), galutinis_vid_(0), galutinis_med_(0) {}

Studentas::Studentas(std::istream& is) {
    readStudent(is);
}
//destruktorius
Studentas::~Studentas() {
    paz_.clear();
}

std::istream& Studentas::readStudent(std::istream& is) {
    isvalytiPazymius();
    vardas_.clear();
    pavarde_.clear();
    exam_ = 0;
    galutinis_vid_ = 0.0;
    galutinis_med_ = 0.0;

    std::string eilute;
    while (std::getline(is, eilute)) {
        if (eilute.empty()) continue;

        std::stringstream ss(eilute);
        if (!(ss >> vardas_ >> pavarde_)) continue;

        std::vector<int> visi_skaiciai;
        int pazymys;
        while (ss >> pazymys) {
            visi_skaiciai.push_back(pazymys);
        }

        if (!visi_skaiciai.empty()) {
            exam_ = visi_skaiciai.back();
            visi_skaiciai.pop_back();
            for (int p : visi_skaiciai) {
                pridetiPazymi(p);
            }
        }

        skaiciuotiGalutinius();
        return is;
    }

    is.setstate(std::ios::eofbit);
    return is;
}

void Studentas::skaiciuotiGalutinius() {
    if (paz_.empty()) {
        galutinis_vid_ = 0.4 * 0 + 0.6 * exam_;
        galutinis_med_ = 0.4 * 0 + 0.6 * exam_;
        return;
    }

    float suma = 0;
    for (int p : paz_) {
        suma += p;
    }
    float vidurkis = suma / paz_.size();
    float mediana = Mediana(paz_);

    galutinis_vid_ = 0.4 * vidurkis + 0.6 * exam_;
    galutinis_med_ = 0.4 * mediana + 0.6 * exam_;
}

float Mediana(std::vector<int> paz) {
    if (paz.empty()) return 0.0;
    std::sort(paz.begin(), paz.end());
    size_t n = paz.size();
    if (n % 2 == 0) {
        return (paz[n / 2 - 1] + paz[n / 2]) / 2.0;
    } else {
        return paz[n / 2];
    }
}
