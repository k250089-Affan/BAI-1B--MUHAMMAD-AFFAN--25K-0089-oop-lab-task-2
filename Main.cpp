#include <iostream>
#include "Employee.h"
using namespace std;

int main() {
    Employee e1, e2, e3;
    double newTax;

    cout << "\nEmployee 1: \n";
    e1.get_data();
    cout << "Salary after 2% tax: " << e1.Salary_after_tax() << endl;
    cout << "Enter updated tax percentage: ";
    cin >> newTax;
    cout << "Salary after updated tax: "
         << e1.update_tax_percentage(newTax) << endl;

    cout << "\nEmployee 2: \n";
    e2.get_data();
    cout << "Salary after 2% tax: " << e2.Salary_after_tax() << endl;
    cout << "Enter updated tax percentage: ";
    cin >> newTax;
    cout << "Salary after updated tax: "
         << e2.update_tax_percentage(newTax) << endl;

    cout << "\nEmployee 3: \n";
    e3.get_data();
    cout << "Salary after 2% tax: " << e3.Salary_after_tax() << endl;
    cout << "Enter updated tax percentage: ";
    cin >> newTax;
    cout << "Salary after updated tax: "
         << e3.update_tax_percentage(newTax) << endl;

    return 0;
}