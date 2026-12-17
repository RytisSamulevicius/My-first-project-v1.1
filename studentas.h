
#ifndef STUDENTAS_H
#define STUDENTAS_H

#include "zmogus.h"
#include <string>
#include <vector>
#include <iosfwd>

/**
 * @brief Studentų klasė, paveldinti Zmogus klasę.
 *
 * Saugo studento namų darbų pažymius, egzamino pažymį
 * ir apskaičiuotus galutinius rezultatus.
 *
 * Realizuoja Rule of Three: kopijavimo konstruktorių,
 * kopijavimo priskyrimo operatorių ir destruktorių.
 * Realizuoja bazinės Zmogus klasės virtualų metodą informacija().
 */
class studentas : public Zmogus {
private:
    std::vector<int> paz_; ///< Namų darbų pažymiai.
    int exam_;             ///< Egzamino pažymys.
    double vid_rez_;       ///< Galutinis rezultatas pagal vidurkį.
    double med_rez_;       ///< Galutinis rezultatas pagal medianą.

public:

    /**
     * @brief Sukuria tuščią studento objektą.
     */
    studentas();

    /**
     * @brief Sukuria studentą ir nuskaito duomenis iš srauto.
     * @param s Įvesties srautas.
     */
    studentas(std::istream& s);

    /**
     * @brief Kopijavimo konstruktorius.
     * @param other Kopijuojamas studentas.
     */
    studentas(const studentas& other);

    /**
     * @brief Kopijavimo priskyrimo operatorius.
     * @param other Studentas, iš kurio kopijuojami duomenys.
     * @return Nuoroda į dabartinį objektą.
     */
    studentas& operator=(const studentas& other);

    /**
     * @brief Studentų klasės destruktorius.
     */
    ~studentas();

    /**
     * @brief Grąžina namų darbų pažymius.
     * @return Konstantiška pažymių vektoriaus nuoroda.
     */
    const std::vector<int>& getPaz() const;

    /**
     * @brief Grąžina egzamino pažymį.
     * @return Egzamino pažymys.
     */
    int getExam() const;

    /**
     * @brief Grąžina galutinį rezultatą pagal vidurkį.
     * @return Galutinis vidurkio rezultatas.
     */
    double getVidRez() const;

    /**
     * @brief Grąžina galutinį rezultatą pagal medianą.
     * @return Galutinis medianos rezultatas.
     */
    double getMedRez() const;

    /**
     * @brief Nuskaito studento duomenis iš srauto.
     * @param s Įvesties srautas.
     * @return true, jeigu duomenys nuskaityti sėkmingai.
     */
    bool nuskaityti(std::istream& s);

    /**
     * @brief Apskaičiuoja studento galutinius rezultatus.
     *
     * Skaičiuojami rezultatai pagal namų darbų vidurkį
     * ir medianą bei egzamino pažymį.
     */
    void skaiciuoti();

    /**
     * @brief Pateikia informaciją apie studentą.
     *
     * Įgyvendina bazinės Zmogus klasės virtualų metodą.
     */
    void informacija() const override;

    /**
     * @brief Nuskaito studento duomenis iš įvesties srauto.
     * @param is Įvesties srautas.
     * @param s Studentas, į kurį nuskaitomi duomenys.
     * @return Įvesties srauto nuoroda.
     */
    friend std::istream& operator>>(std::istream& is, studentas& s);

    /**
     * @brief Išveda studento duomenis į išvesties srautą.
     * @param isvestis Išvesties srautas.
     * @param A Studentas, kurio duomenys išvedami.
     * @return Išvesties srauto nuoroda.
     */
    friend std::ostream& operator<<(std::ostream& isvestis, const studentas& A);
};

#endif // STUDENTAS_H
