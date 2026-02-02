#ifndef EMPLOYEE_H // guard
#define EMPLOYEE_H

#include <string>
using namespace std;

class Employee {
private:
    string name;
    double salary;
    double taxPercentage;

public:
    void get_data();
    double Salary_after_tax();
    double update_tax_percentage(double newTax);
};

#endif