#include "studentas.h"
#include <algorithm>
#include <cstdlib>
#include <iomanip>
#include <limits>
#include <numeric>
#include <iostream>
#include <sstream>

Studentas::Studentas() : Zmogus(), paz_(), exam_(0), galutinis_vid_(0), galutinis_med_(0) {}

Studentas::Studentas(std::istream& is)
    : Zmogus(), paz_(), exam_(0), galutinis_vid_(0.0), galutinis_med_(0.0) {
    is >> *this;
}

// Kopijavimo konstruktorius
Studentas::Studentas(const Studentas& other)
    : Zmogus(other),
      paz_(other.paz_),
      exam_(other.exam_),
      galutinis_vid_(other.galutinis_vid_),
      galutinis_med_(other.galutinis_med_) {}


// Kopijavimo priskyrimo operatorius
Studentas& Studentas::operator=(const Studentas& other) {
    if (this == &other) {
        return *this;
    }

    Zmogus::operator=(other);
    paz_ = other.paz_;
    exam_ = other.exam_;
    galutinis_vid_ = other.galutinis_vid_;
    galutinis_med_ = other.galutinis_med_;

    return *this;
}

// Destruktorius
Studentas::~Studentas() {
    vardas_.clear();
    pavarde_.clear();
    paz_.clear();
    exam_ = 0;
    galutinis_vid_ = 0.0;
    galutinis_med_ = 0.0;
}

void Studentas::informacija() const {
    std::cout << "Studentas: " << vardas_ << " " << pavarde_ << "\n";
}

void Studentas::skaiciuotiGalutinius() {
    if (paz_.empty()) {
        galutinis_vid_ = 0.4 * 0.0 + 0.6 * exam_;
        galutinis_med_ = 0.4 * 0.0 + 0.6 * exam_;
        return;
    }

    double suma = 0.0;
    for (int p : paz_) {
        suma += p;
    }
    double vidurkis = suma / static_cast<double>(paz_.size());
    double mediana = static_cast<double>(Mediana(paz_));

    galutinis_vid_ = 0.4 * vidurkis + 0.6 * exam_;
    galutinis_med_ = 0.4 * mediana + 0.6 * exam_;
}

std::istream& operator>>(std::istream& is, Studentas& s) {
    s.paz_.clear();
    s.exam_ = 0;
    s.galutinis_vid_ = 0.0;
    s.galutinis_med_ = 0.0;

    if (&is == &std::cin) {
        std::cout << "Iveskite studento varda ir pavarde: ";
        if (!(is >> s.vardas_ >> s.pavarde_)) {
            return is;
        }

        int budas = 0;
        while (true) {
            std::cout << "Pasirinkite pazymiu ivedimo buda (1 - rankiniu budu, 2 - automatiniu): ";
            if (is >> budas && (budas == 1 || budas == 2)) {
                break;
            }
            std::cout << "Neteisinga ivestis! Iveskite 1 arba 2.\n";
            is.clear();
            is.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
        }

        if (budas == 2) {
            int nd_kiekis = 0;
            while (true) {
                std::cout << "Kiek atsitiktiniu ND pazymiu sugeneruoti? ";
                if (is >> nd_kiekis && nd_kiekis >= 0) {
                    break;
                }
                std::cout << "Neteisinga ivestis! Iveskite teigiama skaiciu.\n";
                is.clear();
                is.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            }

            for (int i = 0; i < nd_kiekis; i++) {
                s.paz_.push_back(rand() % 10 + 1);
            }
            s.exam_ = rand() % 10 + 1;

            std::cout << "Sugeneruoti ND pazymiai: ";
            for (int p : s.paz_) std::cout << p << " ";
            std::cout << "\nSugeneruotas egzamino pazymys: " << s.exam_ << "\n";
        } else {
            is.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            std::cout << "Iveskite ND pazymius (spauskite du kartus ENTER, kad baigtumete):\n";
            std::string eilute;
            while (true) {
                std::getline(is, eilute);
                if (eilute.empty()) break;

                std::stringstream ss(eilute);
                int pazymys;
                while (ss >> pazymys) {
                    if (pazymys >= 1 && pazymys <= 10) {
                        s.paz_.push_back(pazymys);
                    }
                }
            }

            while (true) {
                std::cout << "Iveskite semestro egzamino pazymi (1-10): ";
                if (is >> s.exam_ && s.exam_ >= 1 && s.exam_ <= 10) {
                    break;
                }
                std::cout << "Neteisinga ivestis! Iveskite skaiciu nuo 1 iki 10.\n";
                is.clear();
                is.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            }
        }
    } else {
        std::string eilute;
        while (std::getline(is, eilute)) {
            if (!eilute.empty()) {
                break;
            }
        }

        if (!is && eilute.empty()) {
            return is;
        }

        std::stringstream ss(eilute);
        if (!(ss >> s.vardas_ >> s.pavarde_)) {
            is.setstate(std::ios::failbit);
            return is;
        }

        std::vector<int> visi_skaiciai;
        int skaicius;
        while (ss >> skaicius) {
            visi_skaiciai.push_back(skaicius);
        }

        if (!visi_skaiciai.empty()) {
            s.exam_ = visi_skaiciai.back();
            visi_skaiciai.pop_back();
            s.paz_ = visi_skaiciai;
        }
    }

    s.skaiciuotiGalutinius();
    return is;
}

std::ostream& operator<<(std::ostream& os, const Studentas& s) {
    os << std::left << std::setw(15) << s.vardas_
       << std::left << std::setw(15) << s.pavarde_
       << std::right << std::setw(18) << std::fixed << std::setprecision(2) << s.galutinis_vid_
       << std::right << std::setw(18) << std::fixed << std::setprecision(2) << s.galutinis_med_;
    return os;
}

float Mediana(std::vector<int> paz) {
    if (paz.empty()) return 0.0f;
    std::sort(paz.begin(), paz.end());
    size_t n = paz.size();
    if (n % 2 == 0) {
        return static_cast<float>((paz[n / 2 - 1] + paz[n / 2]) / 2.0);
    } else {
        return static_cast<float>(paz[n / 2]);
    }
}