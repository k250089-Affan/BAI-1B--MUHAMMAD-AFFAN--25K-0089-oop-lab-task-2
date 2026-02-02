#include<iostream>
using namespace std;

class BoardMarker{
private:
    string company;
    string color;
    bool refillable;
    bool inkStatus;

public:
    // Setters
    void setCompany(string c) {
        company = c;
    }

    void setColor(string col) {
        color = col;
    }

    void setRefillable(bool r) {
        refillable = r;
    }

    void setInkStatus(bool ink) {
        inkStatus = ink;
    }

    // Getters
    string getCompany() {
        return company;
    }

    string getColor() {
        return color;
    }

    bool isRefillable() {
        return refillable;
    }

    bool hasInk() {
        return inkStatus;
    }

    void write() {
        if (inkStatus == 0) {
            cout << "Writing not possible. Ink is empty." << endl;
        } else {
            cout << "Writing with marker." << endl;
        }
    }

    void refill() {
        if (refillable == 0) {
            cout << "Marker is not refillable." << endl;
        } else {
            inkStatus = true;
            cout << "Marker refilled successfully." << endl;
        }
    }
};

int main() {
    BoardMarker m1, m2, m3;

    // Marker 1
    m1.setCompany("Dollar");
    m1.setColor("Black");
    m1.setRefillable(true);
    m1.setInkStatus(false);

    // Marker 2
    m2.setCompany("Piano");
    m2.setColor("Blue");
    m2.setRefillable(false);
    m2.setInkStatus(true);

    // Marker 3
    m3.setCompany("Space");
    m3.setColor("Red");
    m3.setRefillable(true);
    m3.setInkStatus(true);

    // Testing
    m1.write();
    m1.refill();
    m1.write();

    m2.write();
    m2.refill();

    m3.write();

    return 0;
}