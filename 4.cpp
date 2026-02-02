#include <iostream>
using namespace std;

class StationeryShop {
private:
    string items[50];
    double prices[50];
    int count = 0;

public:
    void addItem() {
        cout << "Enter item name: ";
        cin >> items[count];
        cout << "Enter price: ";
        cin >> prices[count];
        count++;
        cout << "Item added successfully.\n";
    }

    void showItems() {
        if (count == 0) {
            cout << "No items available.\n";
            return;
        }

        cout << "\nItems List:\n";
        for (int i = 0; i < count; i++) {
            cout << i + 1 << ". " << items[i] << endl;
        }
    }

    void editPrice() {
        showItems();
        int choice;
        cout << "Select item number to edit price: ";
        cin >> choice;

        if (choice < 1 || choice > count) {
            cout << "Invalid selection.\n";
            return;
        }

        cout << "Enter new price: ";
        cin >> prices[choice - 1];
        cout << "Price updated successfully.\n";
    }

    void viewItemsWithPrices() {
        if (count == 0) {
            cout << "No items available.\n";
            return;
        }

        cout << "\nItems with Prices:\n";
        for (int i = 0; i < count; i++) {
            cout << items[i] << " - Rs. " << prices[i] << endl;
        }
    }

    void generateReceipt() {
        int itemNo, quantity;
        double total = 0;

        cout << "\n--- Receipt ---\n";
        while (true) {
            showItems();
            cout << "Enter item number (0 to finish): ";
            cin >> itemNo;

            if (itemNo == 0)
                break;

            if (itemNo < 1 || itemNo > count) {
                cout << "Invalid item.\n";
                continue;
            }

            cout << "Enter quantity: ";
            cin >> quantity;

            double cost = prices[itemNo - 1] * quantity;
            total += cost;

            cout << items[itemNo - 1] << " x " << quantity
                 << " = Rs. " << cost << endl;
        }

        cout << "-------------------\n";
        cout << "Total Bill: Rs. " << total << endl;
    }
};

int main() {
    StationeryShop shop;
    int choice;

    do {
        cout << "\n--- Stationery Shop Menu ---\n";
        cout << "1. Add Item\n";
        cout << "2. Show Items\n";
        cout << "3. Edit Item Price\n";
        cout << "4. View Items with Prices\n";
        cout << "5. Generate Receipt\n";
        cout << "0. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {
        case 1:
            shop.addItem();
            break;
        case 2:
            shop.showItems();
            break;
        case 3:
            shop.editPrice();
            break;
        case 4:
            shop.viewItemsWithPrices();
            break;
        case 5:
            shop.generateReceipt();
            break;
        case 0:
            cout << "Exiting program.\n";
            break;
        default:
            cout << "Invalid choice.\n";
        }
    } while (choice != 0);

    return 0;
}