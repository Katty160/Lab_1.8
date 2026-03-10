#pragma once
#include <string>
using namespace std;

class Date
{
private:
    unsigned year;
    unsigned month;
    unsigned day;

public:
    void Init(unsigned y, unsigned m, unsigned d);
    void Init(string dateStr);

    unsigned getYear() const;
    unsigned getMonth() const;
    unsigned getDay() const;

    void setYear(unsigned y);
    void setMonth(unsigned m);
    void setDay(unsigned d);

    bool isLeapYear() const;

    int daysBetween(const Date& other) const;

    void Read();
    void Display() const;
    string toString() const;
};