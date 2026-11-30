
#include <iostream>
#include <string>
#include <stdexcept>
using namespace std;

// Base Class
class Vehicle {
protected:
    const string regNo;
    bool rented;
    static int count;

public:
    Vehicle(string r) : regNo(r), rented(false) {}

    virtual double rentCost(int days) = 0;
    virtual double lateFee(int days) = 0;
    virtual double deposit() = 0;

    virtual void display() {
        cout << "Registration: " << regNo;
        cout << "\nStatus: " << (rented ? "Rented" : "Available") << endl;
    }

    void rent() {
        if (rented)
            throw runtime_error("Vehicle already rented!");

        rented = true;
        count++;
        cout << "Vehicle rented successfully!\n";
    }

    void returnVehicle(int days, int lateDays) {
        if (!rented)
            throw runtime_error("Vehicle is not rented!");

        if (days <= 0 || lateDays < 0)
            throw invalid_argument("Invalid number of days!");

        double total = rentCost(days) + lateFee(lateDays);

        cout << "Rental Cost: " << rentCost(days) << endl;
        cout << "Late Fee: " << lateFee(lateDays) << endl;
        cout << "Total Bill: " << total << endl;
        cout << "Deposit: " << deposit() << endl;

        rented = false;
        count--;
    }

    static void showCount() {
        cout << "Total rented vehicles: " << count << endl;
    }

    virtual ~Vehicle() {}
};

int Vehicle::count = 0;

// Derived Class
class Bike : public Vehicle {
public:
    Bike(string r) : Vehicle(r) {}

    double rentCost(int d) override {
        return d * 500;
    }

    double lateFee(int d) override {
        return d * 100;
    }

    double deposit() override {
        return 1000;
    }
};

class Car : public Vehicle {
public:
    Car(string r) : Vehicle(r) {}

    double rentCost(int d) override {
        return d * 1500;
    }

    double lateFee(int d) override {
        return d * 300;
    }

    double deposit() override {
        return 5000;
    }
};

int main() {
    Bike b("RJ06BK101");
    Car c("RJ06CR201");

    int choice, days, lateDays;

    while (true) {
        cout << "\n--- VEHICLE RENTAL SYSTEM ---\n";
        cout << "1. Display Vehicles\n";
        cout << "2. Rent Bike\n";
        cout << "3. Return Bike\n";
        cout << "4. Rent Car\n";
        cout << "5. Return Car\n";
        cout << "6. Show Rented Count\n";
        cout << "7. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        try {
            switch (choice) {
                case 1:
                    b.display();
                    c.display();
                    break;

                case 2:
                    b.rent();
                    break;

                case 3:
                    cout << "Enter rental days and late days: ";
                    cin >> days >> lateDays;
                    b.returnVehicle(days, lateDays);
                    break;

                case 4:
                    c.rent();
                    break;

                case 5:
                    cout << "Enter rental days and late days: ";
                    cin >> days >> lateDays;
                    c.returnVehicle(days, lateDays);
                    break;

                case 6:
                    Vehicle::showCount();
                    break;

                case 7:
                    return 0;

                default:
                    cout << "Invalid choice!\n";
            }
        }
        catch (exception &e) {
            cout << "Error: " << e.what() << endl;
        }
    }
}
