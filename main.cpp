#include <iostream>
#include <vector>
#include <fstream>
#include <sstream>
#include <iomanip>
using namespace std;

// ================= CAR CLASS =================
class Car {
public:
    string id;
    string model;
    string type;
    double pricePerDay;
    bool available;

    Car() {}
    Car(string i, string m, string t, double p, bool a) : id(i), model(m), type(t), pricePerDay(p), available(a) {}

    string toFileString() const {
        return id + "," + model + "," + type + "," + to_string(pricePerDay) + "," + (available ? "1" : "0");
    }
};

// ================= FILE FUNCTIONS =================
void saveCars(const vector<Car>& cars) {
    ofstream file("cars.txt");
    for (const auto& c : cars) {
        file << c.toFileString() << endl;
    }
}

void loadCars(vector<Car>& cars) {
    ifstream file("cars.txt");
    string line;
    while (getline(file, line)) {
        if (line.empty()) continue;
        stringstream ss(line);
        string id, model, type, priceStr, availStr;
        getline(ss, id, ',');
        getline(ss, model, ',');
        getline(ss, type, ',');
        getline(ss, priceStr, ',');
        getline(ss, availStr, ',');
        cars.push_back(Car(id, model, type, stod(priceStr), availStr == "1"));
    }
}

// ================= MAIN FUNCTION =================
int main() {
    vector<Car> cars;
    loadCars(cars);

    int choice;
    do {
        cout << "\n=== CAR RENTAL MANAGEMENT SYSTEM ===\n";
        cout << "1. Add Car\n";
        cout << "2. View Cars\n";
        cout << "3. Rent a Car\n";
        cout << "4. Return a Car\n";
        cout << "5. Exit\n";
        cout << "Choose option: ";
        cin >> choice;

        if (choice == 1) {
            string id, model, type;
            double price;
            cout << "Enter Car ID: ";
            cin >> id;
            cin.ignore();
            cout << "Enter Car Model: ";
            getline(cin, model);
            cout << "Enter Car Type: ";
            getline(cin, type);
            cout << "Enter Rental Price per Day: ";
            cin >> price;

            cars.push_back(Car(id, model, type, price, true));
            saveCars(cars);
            cout << "Car added successfully.\n";
        }
        else if (choice == 2) {
            cout << "\n--- Car Inventory ---\n";
            for (auto& c : cars) {
                cout << "ID: " << c.id << " | Model: " << c.model 
                     << " | Type: " << c.type 
                     << " | Price/Day: $" << fixed << setprecision(2) << c.pricePerDay
                     << " | Available: " << (c.available ? "Yes" : "No") << endl;
            }
        }
        else if (choice == 3) {
            string cid;
            int days;
            cout << "Enter Car ID to Rent: ";
            cin >> cid;
            cout << "Enter Number of Days: ";
            cin >> days;

            bool found = false;
            for (auto& c : cars) {
                if (c.id == cid) {
                    if (c.available) {
                        c.available = false;
                        saveCars(cars);
                        cout << "Car rented successfully! Total cost: $" << fixed << setprecision(2) << c.pricePerDay * days << endl;
                    } else {
                        cout << "Car is not available.\n";
                    }
                    found = true;
                    break;
                }
            }
            if (!found) cout << "Car not found.\n";
        }
        else if (choice == 4) {
            string cid;
            cout << "Enter Car ID to Return: ";
            cin >> cid;

            bool found = false;
            for (auto& c : cars) {
                if (c.id == cid) {
                    if (!c.available) {
                        c.available = true;
                        saveCars(cars);
                        cout << "Car returned successfully!\n";
                    } else {
                        cout << "Car was not rented.\n";
                    }
                    found = true;
                    break;
                }
            }
            if (!found) cout << "Car not found.\n";
        }

    } while (choice != 5);

    cout << "Exiting Car Rental Management System...\n";
    return 0;
}