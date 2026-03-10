#include "Date.h"
#include <iostream>
#include <sstream>
#include <cmath>   // <-- додати

using namespace std;

void Date::Init(unsigned y, unsigned m, unsigned d)
{
    year = y;
    month = m;
    day = d;
}

void Date::Init(string dateStr)
{
    sscanf_s(dateStr.c_str(), "%u.%u.%u", &year, &month, &day);
}

unsigned Date::getYear() const { return year; }
unsigned Date::getMonth() const { return month; }
unsigned Date::getDay() const { return day; }

void Date::setYear(unsigned y) { year = y; }
void Date::setMonth(unsigned m) { month = m; }
void Date::setDay(unsigned d) { day = d; }

bool Date::isLeapYear() const
{
    return (year % 4 == 0 && year % 100 != 0) || year % 400 == 0;
}

int Date::daysBetween(const Date& other) const
{
    int diff =
        (int(year) - int(other.year)) * 365 +
        (int(month) - int(other.month)) * 30 +
        (int(day) - int(other.day));

    return abs(diff);
}

void Date::Read()
{
    cout << "Year: ";
    cin >> year;
    cout << "Month: ";
    cin >> month;
    cout << "Day: ";
    cin >> day;
}

void Date::Display() const
{
    cout << toString() << endl;
}

string Date::toString() const
{
    stringstream ss;
    ss << year << "." << month << "." << day;
    return ss.str();
}