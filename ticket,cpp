
#include <iostream>
#include <string>
#include <memory>
#include <stdexcept>
#include <iomanip>
using namespace std;

// Base Class
class Ticket {
protected:
    double basePrice;
    const int venueCapacity;
    static int ticketsSold;

public:
    Ticket(double price, int capacity)
        : basePrice(price), venueCapacity(capacity) {}

    virtual double price() const = 0;
    virtual double convenienceFee() const = 0;
    virtual string ticketType() const = 0;

    void bookTicket() {
        if (ticketsSold >= venueCapacity)
            throw runtime_error("Venue is full! Booking blocked.");

        ticketsSold++;
        cout << "\nTicket booked successfully!\n";
    }

    void displayBill() const {
        cout << fixed << setprecision(2);
        cout << "\n------ TICKET BILL ------\n";
        cout << "Ticket Type: " << ticketType() << endl;
        cout << "Base Price: Rs. " << basePrice << endl;
        cout << "Convenience Fee: Rs. "
             << convenienceFee() << endl;
        cout << "Total Price: Rs. " << price() << endl;
    }

    static void showTicketsSold() {
        cout << "\nTickets Sold: " << ticketsSold << endl;
    }

    static int remainingSeats(int capacity) {
        return capacity - ticketsSold;
    }

    virtual ~Ticket() {}
};

int Ticket::ticketsSold = 0;

// Regular Ticket
class Regular : public Ticket {
public:
    Regular(double p, int c) : Ticket(p, c) {}

    double convenienceFee() const override {
        return basePrice * 0.05;
    }

    double price() const override {
        return basePrice + convenienceFee();
    }

    string ticketType() const override {
        return "Regular";
    }
};

// VIP Ticket
class VIP : public Ticket {
public:
    VIP(double p, int c) : Ticket(p, c) {}

    double convenienceFee() const override {
        return basePrice * 0.12;
    }

    double price() const override {
        return basePrice + convenienceFee();
    }

    string ticketType() const override {
        return "VIP";
    }
};

// Student Ticket
class Student : public Ticket {
public:
    Student(double p, int c) : Ticket(p, c) {}

    double convenienceFee() const override {
        return basePrice * 0.02;
    }

    double price() const override {
        return basePrice + convenienceFee();
    }

    string ticketType() const override {
        return "Student";
    }
};

// Main Function
int main() {
    const int CAPACITY = 100;
    int event, choice;

    while (true) {
        cout << "\n===== TICKET BOOKING SYSTEM =====\n";
        cout << "1. Concert\n";
        cout << "2. Seminar\n";
        cout << "3. Show Tickets Sold\n";
        cout << "4. Exit\n";
        cout << "Enter choice: ";
        cin >> event;

        if (event == 4)
            break;

        if (event == 3) {
            Ticket::showTicketsSold();
            cout << "Remaining Seats: "
                 << Ticket::remainingSeats(CAPACITY) << endl;
            continue;
        }

        if (event != 1 && event != 2) {
            cout << "Invalid event choice!\n";
            continue;
        }

        double regularPrice, vipPrice, studentPrice;

        if (event == 1) {
            cout << "\nConcert Selected\n";
            regularPrice = 1000;
            vipPrice = 2500;
            studentPrice = 500;
        } else {
            cout << "\nSeminar Selected\n";
            regularPrice = 500;
            vipPrice = 1200;
            studentPrice = 250;
        }

        cout << "\n1. Regular Ticket\n";
        cout << "2. VIP Ticket\n";
        cout << "3. Student Ticket\n";
        cout << "Select Ticket Type: ";
        cin >> choice;

        try {
            unique_ptr<Ticket> ticket;

            switch (choice) {
                case 1:
                    ticket = make_unique<Regular>(
                        regularPrice, CAPACITY);
                    break;

                case 2:
                    ticket = make_unique<VIP>(
                        vipPrice, CAPACITY);
                    break;

                case 3:
                    ticket = make_unique<Student>(
                        studentPrice, CAPACITY);
                    break;

                default:
                    throw invalid_argument("Invalid ticket type!");
            }

            ticket->bookTicket();
            ticket->displayBill();

        }
        catch (exception &e) {
            cout << "Error: " << e.what() << endl;
        }
    }

    cout << "\nThank you for using Ticket Booking System!\n";
    return 0;
}
