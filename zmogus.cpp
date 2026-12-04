#include "zmogus.h"

Zmogus::Zmogus(const std::string& vardas, const std::string& pavarde)
    : vardas_(vardas), pavarde_(pavarde) {
}

Zmogus::~Zmogus() {
    vardas_.clear();
    pavarde_.clear();
}

const std::string& Zmogus::getVardas() const {
    return vardas_;
}
const std::string& Zmogus::getPavarde() const {
    return pavarde_;
}
Zmogus& Zmogus::operator=(const Zmogus& other) {
    if (this == &other) {
        return *this;
    }

    vardas_ = other.vardas_;
    pavarde_ = other.pavarde_;

    return *this;
}
void Zmogus::setVardas(const std::string& vardas) {
    vardas_ = vardas;
}
void Zmogus::setPavarde(const std::string& pavarde) {
    pavarde_ = pavarde;
}