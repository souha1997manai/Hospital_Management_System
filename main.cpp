#include <iostream>
#include <fstream>
#include <string>
#include <limits>

using namespace std;

// Abstract Base Class (matches your screenshot)
class one {
public:
    virtual void get() = 0;
    virtual void show() = 0;
    virtual ~one() {}
};

// Derived Class: Patient Information & Appointments
class info : public one {
public:
    string name, timeSlot;
    int num, age;

    void get() override {
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << "\nEnter Patient Name: ";
        getline(cin, name);
        cout << "Enter Appointment Time (example 10:30 AM): ";
        getline(cin, timeSlot);
        cout << "Enter Age: ";
        cin >> age;
        cout << "Enter Appointment Number: ";
        cin >> num;
    }

    void show() override {
        cout << "\n--- Appointment Details ---\n";
        cout << "Patient Name       : " << name << "\n";
        cout << "Age                : " << age << "\n";
        cout << "Appointment Number : " << num << "\n";
        cout << "Appointment Time   : " << timeSlot << "\n";
        cout << "---------------------------\n";
    }
};

// Derived Class: Doctor 1 (Dr. Rania)
class rania : public info {
public:
    void get() override {
        ofstream out("rania.txt", ios::app);
        cout << "\n=== Booking with Dr. Rania (General Medicine) ===";
        info::get();
        out << "Patient: " << name << " | Age: " << age
            << " | Appt #: " << num << " | Time: " << timeSlot << "\n";
        out.close();
        cout << "\nYour Entry is successfully saved!\n";
    }

    void show() override {
        ifstream in("rania.txt");
        if (!in) {
            cout << "\nNo appointments found for Dr. Rania.\n";
            return;
        }
        cout << "\n=== Dr. Rania's Appointment Records ===\n";
        string line;
        while (getline(in, line)) {
            cout << line << "\n";
        }
        in.close();
    }
};



class anis : public info {
public:
    void get() override {
        ofstream out("anis.txt", ios::app);
        cout << "\n=== Booking with Dr. Anis (Cardiology) ===";
        info::get();
        out << "Patient: " << name << " | Age: " << age
            << " | Appt #: " << num << " | Time: " << timeSlot << "\n";
        out.close();
        cout << "\nYour Entry has been saved!\n";
    }

    void show() override {
        ifstream in("anis.txt");
        if (!in) {
            cout << "\nNo appointments found for Dr. Anis yet.\n";
            return;
        }
        cout << "\n=== Dr.Anis's Appointment Records ===\n";
        string line;
        while (getline(in, line)) {
            cout << line << "\n";
        }
        in.close();
    }
};

// Class: (Dr. Ahmed)
class ahmed : public info {
public:
    void get() override {
        ofstream out("ahmed.txt", ios::app);
        cout << "\n=== Booking with Dr. Ahmed (Dermatology) ===";
        info::get();
        out << "Patient: " << name << " | Age: " << age
            << " | Appt #: " << num << " | Time: " << timeSlot << "\n";
        out.close();
        cout << "\nYour Entry has been saved!\n";
    }

    void show() override {
        ifstream in("ahmed.txt");
        if (!in) {
            cout << "\nNo appointments found for Dr. Ahmed yet.\n";
            return;
        }
        cout << "\n=== Dr. Ahmed's Appointment Records ===\n";
        string line;
        while (getline(in, line)) {
            cout << line << "\n";
        }
        in.close();
    }
};

// Class: Staff Info
class staff : public one {
public:
    string all, name, age, sal, pos;

    void get() override {
        ofstream out("staff.txt", ios::app);
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << "\nEnter Staff Name: ";
        getline(cin, name);
        cout << "Enter Age: ";
        getline(cin, age);
        cout << "Enter Salary: ";
        getline(cin, sal);
        cout << "Enter Working Position: ";
        getline(cin, pos);

        out << "Name: " << name << " | Age: " << age
            << " | Salary: " << sal << " | Position: " << pos << "\n";
        out.close();
        cout << "\nStaff Information has been saved! Successfully! \n";
    }

    void show() override {
        ifstream in("staff.txt");
        if (!in) {
            cout << "\nNo staff records found yet.\n";
            return;
        }
        cout << "\n=== Hospital Staff Records ===\n";
        while (getline(in, all)) {
            cout << all << "\n";
        }
        in.close();
    }
};

// Helper Function: Display Available Doctors
void call_dr() {
    cout << "\n========================================\n";
    cout << "          AVAILABLE DOCTORS             \n";
    cout << "========================================\n";
    cout << "1. Dr. Rania  (General Medicine)   | Timing: 9 AM - 1 PM\n";
    cout << "2. Dr. Anis (Cardiology)        | Timing: 2 PM - 6 PM\n";
    cout << "3. Dr. Ahmed (Dermatology)  | Timing: 6 PM - 10 PM\n";
    cout << "========================================\n";
}

// Helper Function: Book Appointment Sub-Menu
void pinfoshow() {
    int choice;
    cout << "\nSelect Doctor for Appointment:\n";
    cout << "1. Dr. Rania\n";
    cout << "2. Dr. Anis\n";
    cout << "3. Dr. Ahmed\n";
    cout << "Enter choice: ";
    cin >> choice;

    one* ptr = nullptr;
    rania r;
    anis w;
    ahmed a;

    if (choice == 1) {
        ptr = &r;
        ptr->get();
    } else if (choice == 2) {
        ptr = &w;
        ptr->get();
    } else if (choice == 3) {
        ptr = &a;
        ptr->get();
    } else {
        cout << "Invalid doctor selection.Please try AGAIN!\n";
    }
}

// Helper Function: Check Patient Appointment Records Sub-Menu
void cpinfoshow() {
    int choice;
    cout << "\nCheck Appointments For:\n";
    cout << "1. Dr. Rania\n";
    cout << "2. Dr. Anis\n";
    cout << "3. Dr. Ahmed\n";
    cout << "Enter choice: ";
    cin >> choice;

    one* ptr = nullptr;
    rania r;
    anis w;
    ahmed a;

    if (choice == 1) {
        ptr = &r;
        ptr->show();
    } else if (choice == 2) {
        ptr = &w;
        ptr->show();
    } else if (choice == 3) {
        ptr = &a;
        ptr->show();
    } else {
        cout << "Invalid selection!!\n";
    }
}

int main() {
    one* ptr = nullptr;
    staff s;
    int choice = 0;

    while (true) {
        cout << "\n========================================\n";
        cout << "       HOSPITAL MANAGEMENT SYSTEM       \n";
        cout << "========================================\n";
        cout << "1. Available Doctors Information\n";
        cout << "2. Book Patient Appointment\n";
        cout << "3. Save New Staff Information\n";
        cout << "4. Check Patient Appointment Records\n";
        cout << "5. Check Staff Information Records\n";
        cout << "6. Exit\n";
        cout << "----------------------------------------\n";
        cout << "Please Enter Your Choice: ";

        if (!(cin >> choice)) {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Invalid input. Please enter a number from 1 to 6.\n";
            continue;
        }

        switch (choice) {
            case 1:
                call_dr();
                break;
            case 2:
                pinfoshow();
                break;
            case 3:
                ptr = &s;
                ptr->get();
                break;
            case 4:
                cpinfoshow();
                break;
            case 5:
                ptr = &s;
                ptr->show();
                break;
            case 6:
                cout << "Exiting Hospital Management System!\n";
                return 0;
            default:
                cout << "Invalid choice. Please try again!\n";
        }
    }
}
