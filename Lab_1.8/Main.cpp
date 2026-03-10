#include <iostream>
#define _CRT_SECURE_NO_WARNINGS
#include "Payment.h"

using namespace std;

int main()
{
    Payment p;

    cout << "Enter employee salary data:\n";

    cin.ignore(); // щоб getline працював правильно
    p.Read();

    cout << "\n--- Calculation results ---\n";

    p.calcAccrued();
    p.calcWithheld();

    p.Display();

    cout << "\nSalary before issue: " << p.calcNet() << endl;

    return 0;
}