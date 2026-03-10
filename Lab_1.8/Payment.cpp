#include "Payment.h"
#include <iostream>
#include <sstream>
#include <ctime>

using namespace std;

void Payment::Init(string p, double s, Date d,
    double bonus, double tax, int wDays, int workD)
{
    pib = p;
    stavka = s;
    hireDate = d;
    bonusPercent = bonus;
    taxPercent = tax;
    workedDays = wDays;
    workDays = workD;
}

string Payment::getPIB() const { return pib; }
double Payment::getStavka() const { return stavka; }

void Payment::setPIB(string p) { pib = p; }
void Payment::setStavka(double s) { stavka = s; }

int Payment::getExperience() const
{
    time_t t = time(nullptr);
    tm now;

    localtime_s(&now, &t);

    return (now.tm_year + 1900) - hireDate.getYear();
}

double Payment::calcAccrued()
{
    double base = stavka * workedDays / workDays;
    double bonus = base * bonusPercent / 100;
    accrued = base + bonus;
    return accrued;
}

double Payment::calcWithheld()
{
    double pension = accrued * 0.01;
    double tax = (accrued - pension) * taxPercent / 100;
    withheld = pension + tax;
    return withheld;
}

double Payment::calcNet()
{
    return accrued - withheld;
}

void Payment::Read()
{
    cout << "PIB: ";
    getline(cin, pib);

    cout << "Stavka: ";
    cin >> stavka;

    cout << "Hire date:\n";
    hireDate.Read();

    cout << "Bonus %: ";
    cin >> bonusPercent;

    cout << "Tax %: ";
    cin >> taxPercent;

    cout << "Worked days: ";
    cin >> workedDays;

    cout << "Work days in month: ";
    cin >> workDays;
}

void Payment::Display() const
{
    cout << toString() << endl;
}

string Payment::toString() const
{
    stringstream ss;

    ss << "PIB: " << pib << endl;
    ss << "Stavka: " << stavka << endl;
    ss << "Hire date: " << hireDate.toString() << endl;
    ss << "Experience: " << getExperience() << endl;
    ss << "Accrued: " << accrued << endl;
    ss << "Withheld: " << withheld << endl;
    ss << "Net salary: " << accrued - withheld << endl;

    return ss.str();
}