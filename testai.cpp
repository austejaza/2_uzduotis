#define DOCTEST_CONFIG_IMPLEMENT_WITH_MAIN
#include "doctest.h"
#include "studentas.h"

TEST_CASE("Medianos skaiciavimas") {
    CHECK(Mediana({1, 2, 3}) == doctest::Approx(2.0f));
    CHECK(Mediana({1, 2, 3, 4}) == doctest::Approx(2.5f));
    CHECK(Mediana({}) == doctest::Approx(0.0f));
}

TEST_CASE("Studentas duomenu nustatymas ir skaiciavimas") {
    Studentas s;
    s.nustatytiVarda("Ona");
    s.nustatytiPavarde("Onute");
    s.pridetiPazymi(8);
    s.pridetiPazymi(10);
    s.nustatytiEgzamina(9);
    s.skaiciuotiGalutinius();

    CHECK(s.vardas() == "Ona");
    CHECK(s.pavarde() == "Onute");
    CHECK(s.egzaminas() == 9);
    CHECK(s.pazymiai().size() == 2);
}

TEST_CASE("Studentas kopijavimo konstruktorius ir priskyrimas") {
    Studentas s1;
    s1.nustatytiVarda("Jonas");
    s1.nustatytiEgzamina(10);

    Studentas s2(s1);
    CHECK(s2.vardas() == "Jonas");
    CHECK(s2.egzaminas() == 10);

    Studentas s3;
    s3 = s1;
    CHECK(s3.vardas() == "Jonas");
    CHECK(s3.egzaminas() == 10);
}