#include <iostream>
#include "Employee.h"
using namespace std;

void Employee::get_data() {
    cout << "Enter employee name: ";
    cin >> name;

    cout << "Enter monthly salary: ";
    cin >> salary;

    cout << "Enter tax percentage: ";
    cin >> taxPercentage;
}

double Employee::Salary_after_tax() {
    double tax = salary * 0.02;   // fixed 2% tax
    return salary - tax;
}

double Employee::update_tax_percentage(double newTax) {
    taxPercentage = newTax;
    double tax = salary * (taxPercentage / 100);
    return salary - tax;
}