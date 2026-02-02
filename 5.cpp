#include <iostream>
using namespace std;

class Employee {
private:
    string name;
    double salary;
    double taxPercentage;

public:
    void get_data() {
        cout << "Enter employee name: ";
        cin >> name;

        cout << "Enter monthly salary: ";
        cin >> salary;

        cout << "Enter tax percentage: ";
        cin >> taxPercentage;
    }

    double Salary_after_tax() {
        double tax = salary * 0.02;   // fixed 2% tax
        return salary - tax;
    }

    double update_tax_percentage(double newTax) {
        taxPercentage = newTax;
        double tax = salary * (taxPercentage / 100);
        return salary - tax;
    }
};

int main() {
    Employee emp;
    emp.get_data();

    cout << "\nSalary after 2% tax: "
         << emp.Salary_after_tax() << endl;

    double newTax;
    cout << "\nEnter updated tax percentage: ";
    cin >> newTax;

    cout << "Salary after updated tax: "
         << emp.update_tax_percentage(newTax) << endl;

    return 0;
}