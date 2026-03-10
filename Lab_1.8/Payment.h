#pragma once
#include "Date.h"
#include <string>

using namespace std;

class Payment
{
private:
    string pib;
    double stavka;
    Date hireDate;
    double bonusPercent;
    double taxPercent;
    int workedDays;
    int workDays;
    double accrued;
    double withheld;

public:

    void Init(string p, double s, Date d, double bonus,
        double tax, int wDays, int workD);

    string getPIB() const;
    double getStavka() const;

    void setPIB(string p);
    void setStavka(double s);

    int getExperience() const;

    double calcAccrued();
    double calcWithheld();
    double calcNet();

    void Read();
    void Display() const;
    string toString() const;
};