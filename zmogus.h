#ifndef ZMOGUS_H
#define ZMOGUS_H

#include <string>

/**
 * @brief Abstrakti bazinė žmogaus klasė.
 *
 * Saugo žmogaus vardą ir pavardę.
 * Klasė yra abstrakti, nes turi grynai virtualų metodą informacija().
 * Iš šios klasės tiesiogiai objektų sukurti negalima.
 */
class Zmogus {
private:
    std::string vardas_;   ///< Žmogaus vardas.
    std::string pavarde_;  ///< Žmogaus pavardė.

protected:
    /**
     * @brief Nustato žmogaus vardą.
     * @param vardas Naujas vardas.
     */
    void setVardas(const std::string& vardas);

    /**
     * @brief Nustato žmogaus pavardę.
     * @param pavarde Nauja pavardė.
     */
    void setPavarde(const std::string& pavarde);

public:
    /**
     * @brief Bazinės klasės konstruktorius.
     * @param vardas Žmogaus vardas.
     * @param pavarde Žmogaus pavardė.
     */
    Zmogus(const std::string& vardas, const std::string& pavarde);

    /**
     * @brief Kopijuoja bazinės klasės duomenis.
     * @param other Kitas Zmogus objektas.
     * @return Nuoroda į dabartinį objektą.
     */
    Zmogus& operator=(const Zmogus& other);

    /**
     * @brief Virtualus destruktorius.
     *
     * Užtikrina tinkamą išvestinės klasės sunaikinimą
     * per bazinės klasės rodyklę.
     */
    virtual ~Zmogus();

    /**
     * @brief Grąžina žmogaus vardą.
     * @return Vardo nuoroda.
     */
    const std::string& getVardas() const;

    /**
     * @brief Grąžina žmogaus pavardę.
     * @return Pavardės nuoroda.
     */
    const std::string& getPavarde() const;

    /**
     * @brief Abstraktus informacijos pateikimo metodas.
     *
     * Išvestinė klasė privalo realizuoti šį metodą.
     */
    virtual void informacija() const = 0;
};

#endif // ZMOGUS_H
