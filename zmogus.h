#ifndef ZMOGUS_H
#define ZMOGUS_H

#include <string>

class Zmogus {
private:
    std::string vardas_;
    std::string pavarde_;

protected:
    void setVardas(const std::string& vardas);
    void setPavarde(const std::string& pavarde);
    
public:
    Zmogus(const std::string& vardas, const std::string& pavarde);
    Zmogus& operator = (const Zmogus& other);

    virtual ~Zmogus();

    const std::string& getVardas() const;
    const std::string& getPavarde() const;

    virtual void informacija() const = 0;
};
#endif // ZMOGUS_H