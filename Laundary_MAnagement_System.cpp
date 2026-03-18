#include <iostream>
#include <vector>
#include <string>
using namespace std;

// Laundry class to store order details
class Laundry {
public:
    int orderId;
    string customerName;
    string clothType;
    int quantity;
    double price;

    void inputOrder() {
        cout << "Enter Order ID: ";
        cin >> orderId;
        cin.ignore(); 
        cout << "Enter Customer Name: ";
        getline(cin, customerName);
        cout << "Enter Cloth Type: ";
        getline(cin, clothType);
        cout << "Enter Quantity: ";
        cin >> quantity;
        price = quantity * 5.0; 
    }

    void displayOrder() const {
        cout << "Order ID: " << orderId << "\n";
        cout << "Customer Name: " << customerName << "\n";
        cout << "Cloth Type: " << clothType << "\n";
        cout << "Quantity: " << quantity << "\n";
        cout << "Price: $" << price << "\n";
        cout << "--------------------------\n";
    }
};

void addOrder(vector<Laundry>& orders);
void viewOrders(const vector<Laundry>& orders);
void searchOrder(const vector<Laundry>& orders);
void updateOrder(vector<Laundry>& orders);
void deleteOrder(vector<Laundry>& orders);

int main() {
    vector<Laundry> orders;
    int choice;

    do {
        cout << "\n--- Laundry Management System ---\n";
        cout << "1. Add Order\n";
        cout << "2. View All Orders\n";
        cout << "3. Search Order by ID\n";
        cout << "4. Update Order\n";
        cout << "5. Delete Order\n";
        cout << "6. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
        case 1: addOrder(orders); break;
        case 2: viewOrders(orders); break;
        case 3: searchOrder(orders); break;
        case 4: updateOrder(orders); break;
        case 5: deleteOrder(orders); break;
        case 6: cout << "Exiting...\n"; break;
        default: cout << "Invalid choice! Try again.\n";
        }
    } while (choice != 6);

    return 0;
}

// Function definitions
void addOrder(vector<Laundry>& orders) {
    Laundry order;
    order.inputOrder();
    orders.push_back(order);
    cout << "Order added successfully!\n";
}

void viewOrders(const vector<Laundry>& orders) {
    if (orders.empty()) {
        cout << "No orders available.\n";
        return;
    }
    for (const auto& order : orders) {
        order.displayOrder();
    }
}

void searchOrder(const vector<Laundry>& orders) {
    int id;
    cout << "Enter Order ID to search: ";
    cin >> id;

    bool found = false;
    for (const auto& order : orders) {
        if (order.orderId == id) {
            order.displayOrder();
            found = true;
            break;
        }
    }
    if (!found) {
        cout << "Order with ID " << id << " not found.\n";
    }
}

void updateOrder(vector<Laundry>& orders) {
    int id;
    cout << "Enter Order ID to update: ";
    cin >> id;

    bool found = false;
    for (auto& order : orders) {
        if (order.orderId == id) {
            cout << "Enter new details:\n";
            order.inputOrder();
            cout << "Order updated successfully!\n";
            found = true;
            break;
        }
    }
    if (!found) {
        cout << "Order with ID " << id << " not found.\n";
    }
}

void deleteOrder(vector<Laundry>& orders) {
    int id;
    cout << "Enter Order ID to delete: ";
    cin >> id;

    for (auto it = orders.begin(); it != orders.end(); ++it) {
        if (it->orderId == id) {
            orders.erase(it);
            cout << "Order deleted successfully!\n";
            return;
        }
    }
    cout << "Order with ID " << id << " not found.\n";
}