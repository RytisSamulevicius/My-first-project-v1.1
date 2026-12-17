#include <sstream>
#include <catch2/catch_test_macros.hpp>
#include <catch2/catch_approx.hpp>
#include "studentas.h"

TEST_CASE("Numatytojo konstruktoriaus testas")
{
    studentas A;

    REQUIRE(A.getPaz().empty());
    REQUIRE(A.getExam() == 0);
    REQUIRE(A.getVidRez() == 0.0);
    REQUIRE(A.getMedRez() == 0.0);
}
TEST_CASE("Vidurkio ir medianos skaiciavimo testas")
{
    studentas A;
    std::istringstream duomenys("Jonas Jonaitis 2 4 10 8");

    REQUIRE(A.nuskaityti(duomenys));
    A.skaiciuoti();

    REQUIRE(A.getVidRez() == Catch::Approx(6.9333333333));
    REQUIRE(A.getMedRez() == Catch::Approx(6.4));
}
TEST_CASE("Studento be namu darbu pazymiu testas")
{
    studentas A;
    std::istringstream duomenys("Jonas Jonaitis 8");

    REQUIRE(A.nuskaityti(duomenys));
    A.skaiciuoti();

    REQUIRE(A.getVidRez() == Catch::Approx(4.8));
    REQUIRE(A.getMedRez() == Catch::Approx(4.8));
}
TEST_CASE("Kopijavimo konstruktoriaus testas")
{
    studentas A;
    std::istringstream duomenys("Jonas Jonaitis 2 4 10 8");

    REQUIRE(A.nuskaityti(duomenys));
    A.skaiciuoti();

    studentas B(A);

    REQUIRE(B.getVardas() == "Jonas");
    REQUIRE(B.getPavarde() == "Jonaitis");
    REQUIRE(B.getPaz() == std::vector<int>{2, 4, 10});
    REQUIRE(B.getExam() == 8);
    REQUIRE(B.getVidRez() == Catch::Approx(6.9333333333));
    REQUIRE(B.getMedRez() == Catch::Approx(6.4));
}
TEST_CASE("Kopijavimo priskyrimo operatoriaus testas")
{
    studentas A;
    std::istringstream duomenys("Jonas Jonaitis 2 4 10 8");

    REQUIRE(A.nuskaityti(duomenys));
    A.skaiciuoti();

    studentas B;
    B = A;

    REQUIRE(B.getVardas() == "Jonas");
    REQUIRE(B.getPavarde() == "Jonaitis");
    REQUIRE(B.getPaz() == std::vector<int>{2, 4, 10});
    REQUIRE(B.getExam() == 8);
    REQUIRE(B.getVidRez() == Catch::Approx(6.9333333333));
    REQUIRE(B.getMedRez() == Catch::Approx(6.4));
}
TEST_CASE("Netinkamu pazymiu nuskaitymo testas")
{
    studentas A;

    std::stringstream duomenys("Jonas Jonaitis 2 11 8");

    REQUIRE_FALSE(A.nuskaityti(duomenys));
}