#ifndef STUDENTAS_H
#define STUDENTAS_H

#include <string>
#include <vector>
#include <iosfwd>

class studentas {
private:
    std::string vardas_;
    std::string pavarde_;
    std::vector<int> paz_;
    int exam_;
    double vid_rez_;
    double med_rez_;
  
public:

    studentas();
    studentas(std::istream& s);
    studentas(const studentas & other);
    studentas& operator=(const studentas& other);
    ~studentas();

    const std::string& getVardas() const;
    const std::string& getPavarde() const;
    const std::vector<int>& getPaz() const;

    int getExam() const;
    double getVidRez() const;
    double getMedRez() const;

    bool nuskaityti(std::istream& s);
    void skaiciuoti();

    friend std::istream& operator>>(std::istream& is, studentas& s);
    friend std::ostream& operator<<(std::ostream& isvestis, const studentas& s);

};

#endif // STUDENTAS_H
