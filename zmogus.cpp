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
