#include <iostream>
#include <string>
using namespace std;

// PART A: SINGLE INHERITANCE

class Person {
protected:
    string name;
    int age;
    string contactNumber;

public:
    Person(string n, int a, string c) {
        name = n;
        age = a;
        contactNumber = c;
    }

    virtual void displayDetails() {
        cout << "\nName: " << name;
        cout << "\nAge: " << age;
        cout << "\nContact Number: " << contactNumber;
    }
};

class Organizer : public Person {
protected:
    string organizationName;
    int eventsManaged;

public:
    Organizer(string n, int a, string c,
              string org, int count)
        : Person(n, a, c) {
        organizationName = org;
        eventsManaged = count;
    }

    void createEvent(string eventName) {
        cout << "\nEvent Created: " << eventName;
        eventsManaged++;
    }

    void displayDetails() override {
        Person::displayDetails();

        cout << "\nOrganization: " << organizationName;
        cout << "\nEvents Managed: " << eventsManaged;
    }
};


// PART B: MULTILEVEL INHERITANCE

class EventManagerPro : public Organizer {
private:
    string certificationLevel;
    double budgetHandled;

public:
    EventManagerPro(string n, int a, string c,
                    string org, int count,
                    string level, double budget)
        : Organizer(n, a, c, org, count) {
        certificationLevel = level;
        budgetHandled = budget;
    }

    void approveBudget(double amount) {
        double limit;

        if (certificationLevel == "Bronze")
            limit = 10000;

        else if (certificationLevel == "Silver")
            limit = 50000;

        else if (certificationLevel == "Gold")
            limit = 100000;

        else {
            cout << "\nInvalid Certification Level";
            return;
        }

        cout << "\nRequested Budget: Rs " << amount;

        if (amount <= limit) {
            cout << "\nBudget Approved";
            budgetHandled += amount;
        }
        else {
            cout << "\nBudget Rejected. Limit: Rs "
                 << limit;
        }
    }

    void displayDetails() override {
        Organizer::displayDetails();

        cout << "\nCertification Level: "
             << certificationLevel;

        cout << "\nBudget Handled: Rs "
             << budgetHandled;
    }
};


// PART C: MULTIPLE INHERITANCE

class Venue {
protected:
    string venueName;
    int capacity;
    string location;

public:
    Venue(string v, int cap, string loc) {
        venueName = v;
        capacity = cap;
        location = loc;
    }

    void venueInfo() {
        cout << "\nVenue Name: " << venueName;
        cout << "\nCapacity: " << capacity;
        cout << "\nLocation: " << location;
    }
};

class Sponsor {
protected:
    string sponsorName;
    double sponsorshipAmount;

public:
    Sponsor(string s, double amount) {
        sponsorName = s;
        sponsorshipAmount = amount;
    }

    void sponsorInfo() {
        cout << "\nSponsor Name: " << sponsorName;

        cout << "\nSponsorship Amount: Rs "
             << sponsorshipAmount;
    }
};

class EventDetails : public Venue, public Sponsor {
private:
    string eventName;
    string eventDate;

public:
    EventDetails(string v, int cap, string loc,
                 string s, double amount,
                 string e, string date)
        : Venue(v, cap, loc), Sponsor(s, amount) {
        eventName = e;
        eventDate = date;
    }

    void fullEventReport() {
        cout << "\n\n=== Full Event Report ===";

        cout << "\nEvent Name: " << eventName;
        cout << "\nEvent Date: " << eventDate;

        venueInfo();
        sponsorInfo();

        cout << "\n=========================";
    }
};


// MAIN FUNCTION

int main() {

    cout << "=== PART A: Organizer ===\n";

    Organizer O("Rahul Sharma", 30, "9820108123",
                "Tech Events Pvt Ltd", 0);

    O.createEvent("Tech Fest");
    O.createEvent("Coding Competition");
    O.displayDetails();


    cout << "\n\n=== PART B: Event Manager ===\n";

    EventManagerPro manager(
        "Priya Singh", 28, "9123456780",
        "Global Events", 2, "Gold", 25000
    );

    manager.approveBudget(150000);
    manager.displayDetails();


    cout << "\n\n=== PART C: Event Details ===\n";

    EventDetails event(
        "City Convention Hall", 500,
        "Ranchi", "ABC Corporation",
        50000, "Annual Tech Summit",
        "15-11-2026"
    );

    event.fullEventReport();

    return 0;
}