#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

const int MAX_ORDERS = 50;
const string EMPTY = "0";

struct Order {
    string id = EMPTY;
    string customer;
    int qty = 0;
    float total = 0.0f;
};

Order orders[MAX_ORDERS];

int findByOrderID(const string& id) {
    for (int i = 0; i < MAX_ORDERS; i++)
        if (orders[i].id == id) return i;
    return -1;
}

void displayAll() {
    bool any = false;
    for (const auto& o : orders)
        if (o.id != EMPTY) {
            any = true;
            cout << "Order ID: " << o.id
                 << ", Customer: " << o.customer
                 << ", Number of Magwinyas: " << o.qty
                 << ", Total: " << o.total << "\n";
        }
    if (!any) cout << "No orders to display.\n";
}

void addNewOrder() {
    int spot = -1, maxId = 0;
    for (int i = 0; i < MAX_ORDERS; i++) {
        if (orders[i].id == EMPTY && spot == -1) spot = i;
        else if (orders[i].id != EMPTY) maxId = max(maxId, stoi(orders[i].id));
    }
    if (spot == -1) { cout << "Cannot add order: maximum reached.\n"; return; }

    cin.ignore();
    cout << "Enter Customer Name: ";
    getline(cin, orders[spot].customer);
    cout << "Enter Number of Magwinyas Ordered: ";
    cin >> orders[spot].qty;
    cout << "Enter Total Cost: ";
    cin >> orders[spot].total;
    orders[spot].id = to_string(maxId + 1);
    cout << "Order added successfully!\n";
}

void findOrder() {
    cout << "Enter Order ID to find: ";
    string id; cin >> id;
    int idx = findByOrderID(id);
    if (idx == -1) cout << "Order with ID " << id << " not found.\n";
    else {
        const auto& o = orders[idx];
        cout << "Order ID: " << o.id
             << ", Customer: " << o.customer
             << ", Number of Magwinyas: " << o.qty
             << ", Total: " << o.total << "\n";
    }
}

void calcRevenue() {
    float sum = 0;
    for (const auto& o : orders)
        if (o.id != EMPTY) sum += o.total;
    cout << "Total Revenue: " << sum << "\n";
}

void initializeData() {
    string ids[10] = {"101","102","103","104","105","106","107","108","109","110"};
    string names[10] = {"Thabo","Lerato","Nomvula","Sipho","Bongani","Lindiwe","Jabulani","Ayanda","Kgosi","Refilwe"};
    int qtys[10] = {3,5,2,4,6,1,3,2,6,4};
    float totals[10] = {15.75f,30.50f,10.00f,22.00f,40.25f,5.50f,18.00f,12.75f,28.00f,24.50f};
    for (int i = 0; i < 10; i++)
        orders[i] = {ids[i], names[i], qtys[i], totals[i]};
}

int main() {
    cout << fixed << setprecision(2);
    initializeData();

    while (true) {
        cout << "\nOrder Management System\n"
             << "1. Add a new order\n"
             << "2. Display all orders\n"
             << "3. Find an order by Order ID\n"
             << "4. Calculate total revenue\n"
             << "5. Exit\nEnter your choice (1-5): ";
        int choice; cin >> choice;
        switch (choice) {
            case 1: addNewOrder(); break;
            case 2: displayAll(); break;
            case 3: findOrder(); break;
            case 4: calcRevenue(); break;
            case 5: return 0;
            default: cout << "Invalid options.\n";
        }
    }
}