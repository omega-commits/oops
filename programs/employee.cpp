#include<iostream>
#include<string>
using namespace std;

class employee {
private:
    int id;
    string name;
    double salary;
    static int employeeCount;

public:
    // Default constructor
    employee() {
        id = 0;
        name = "Unknown";
        salary = 0.0;
        employeeCount++;
    }

    // Parameterized constructor
    employee(int i, string n) {
        id = i;
        name = n;
        salary = 0.0;
        employeeCount++;
    }

    // Parameterized constructor
    employee(int i, string n, double s) {
        id = i;
        name = n;
        salary = s;
        employeeCount++;
    }

    // Inline function
    inline void displayDetails() {
        cout << "\nEmployee ID: " << id << endl;
        cout << "Employee Name: " << name << endl;
        cout << "Salary: " << salary << endl;
    }

    // Static member function
    static void showEmployee() {
        cout << "\nTotal Employees: "
             << employeeCount << endl;
    }

    // Friend function declaration
    friend double bonus(employee &emp, double bo);

    // Destructor
    ~employee() {
        employeeCount--;

        cout << "\nDestructor triggered" << endl;
        cout << "Employee ID: " << id << endl;
        cout << "Employee Name: " << name << endl;
        cout << "Salary: " << salary << endl;
        cout << "Remaining Employees: "
             << employeeCount << endl;
    }
};

// Static data member initialization
int employee::employeeCount = 0;

// Friend function definition
double bonus(employee &emp, double bo) {
    emp.salary += bo;
    return emp.salary;
}

int main() {
    employee e1;
    employee e2(1801, "rakesh");
    employee e3(3121, "m4", 20000);

    e1.displayDetails();
    e2.displayDetails();
    e3.displayDetails();

    employee::showEmployee();

    bonus(e3, 1000);

    cout << "\nAfter applying bonus:" << endl;
    e3.displayDetails();

    return 0;
}