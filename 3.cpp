#include <iostream>
using namespace std;

class WaterBottle {
private:
    string company;
    string color;
    double capacityLiters;
    int capacityML;

public:
    // Setters
    void setCompany(string c) {
        company = c;
    }

    void setColor(string col) {
        color = col;
    }

    void setCapacityML(int ml) {
        capacityML = ml;
        capacityLiters = ml / 1000.0;
    }

    // Getters
    string getCompany() {
        return company;
    }

    string getColor() {
        return color;
    }

    int getCapacityML() {
        return capacityML;
    }

    double getCapacityLiters() {
        return capacityLiters;
    }

    // Method to update water after drinking
    void drinkWater() {
        int drank;
        cout << "Enter amount of water drank (in ml): ";
        cin >> drank;

        if (drank > capacityML) {
            cout << "Not enough water in the bottle!" << endl;
        } else {
            capacityML -= drank;
            capacityLiters = capacityML / 1000.0;
            cout << "Water updated successfully." << endl;
        }
    }
};

int main() {
    WaterBottle bottle;

    bottle.setCompany("Nestle");
    bottle.setColor("Blue");
    bottle.setCapacityML(1500);   // 1.5 liters

    cout << "Company: " << bottle.getCompany() << endl;
    cout << "Color: " << bottle.getColor() << endl;
    cout << "Water Capacity: " 
         << bottle.getCapacityLiters() << " L ("
         << bottle.getCapacityML() << " ml)" << endl;

    bottle.drinkWater();

    cout << "Remaining Water: "
         << bottle.getCapacityLiters() << " L ("
         << bottle.getCapacityML() << " ml)" << endl;

    return 0;
}