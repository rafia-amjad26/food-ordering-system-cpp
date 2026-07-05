#include <iostream>
using namespace std;

class FoodItem {
public:
    int id;
    string name;
    double price;

    FoodItem(int i, string n, double p) {
        id = i;
        name = n;
        price = p;
    }
};

class FoodOrderingSystem {
private:
    FoodItem menu[5] = {
        FoodItem(1, "Burger", 500),
        FoodItem(2, "Pizza", 1500),
        FoodItem(3, "Pasta", 700),
        FoodItem(4, "Fries", 300),
        FoodItem(5, "Soft Drink", 2.0)
    };
    double totalBill = 0;

public:
    void showMenu() {
        cout << "\nMenu:\n";
        for (int i = 0; i < 5; i++) {
            cout << menu[i].id << ". " << menu[i].name << " - $" << menu[i].price << endl;
        }
    }

    void orderFood(int itemId) {
        if (itemId >= 1 && itemId <= 5) {
            totalBill += menu[itemId - 1].price;
            cout << menu[itemId - 1].name << " added to your order.\n";
        } else {
            cout << "Invalid item ID! Try again.\n";
        }
    }

    void showBill() {
        cout << "\nTotal Bill: $" << totalBill << endl;
    }
};

// Main Function
int main() {
    FoodOrderingSystem system;
    int choice, itemId;

    do {
        cout << "\n===== Online Food Ordering System =====\n";
        cout << "1. View Menu\n2. Order Food\n3. Show Bill\n4. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {
        case 1:
            system.showMenu();
            break;
        case 2:
            cout << "Enter item ID to order: ";
            cin >> itemId;
            system.orderFood(itemId);
            break;
        case 3:
            system.showBill();
            break;
        case 4:
            cout << "Thank you for using the Online Food Ordering System!\n";
            break;
        default:
            cout << "Invalid choice! Try again.\n";
        }
    } while (choice != 4);

    return 0;
}