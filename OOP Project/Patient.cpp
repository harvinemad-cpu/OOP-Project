#include "Patient.h"
#include <iostream>
#include <limits>
#include <cstdlib>

using namespace std;

static int readInt(const string& prompt, int minVal, int maxVal) {
    int value;
    while (true) {
        cout << prompt;
        if (cin >> value && value >= minVal && value <= maxVal) {
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            return value;
        }
        if (cin.eof()) exit(0);
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << "Invalid input. Enter a number between "
            << minVal << " and " << maxVal << ".\n";
    }
}

Patient::Patient() : Person(), age(0), phone(""), address("") {}

Patient::Patient(int id, const string& name, int age,
    const string& phone, const string& address)
    : Person(id, name), age(age), phone(phone), address(address) {
}

void Patient::addPatient() {
    id = readInt("Enter Patient ID: ", 1, numeric_limits<int>::max());

    cout << "Enter Patient Name: ";
    getline(cin, name);

    age = readInt("Enter Patient Age: ", 0, 150);

    cout << "Enter Patient Phone: ";
    getline(cin, phone);

    cout << "Enter Patient Address: ";
    getline(cin, address);

    cout << "Patient data entered.\n";
}

void Patient::displayPatient() const {
    cout << "\n--- Patient Information ---\n";
    cout << "ID: " << id << endl;
    cout << "Name: " << name << endl;
    cout << "Age: " << age << endl;
    cout << "Phone: " << phone << endl;
    cout << "Address: " << address << endl;
}

void Patient::editPatient() {
    cout << "Enter New Name: ";
    getline(cin, name);

    age = readInt("Enter New Age: ", 0, 150);

    cout << "Enter New Phone: ";
    getline(cin, phone);

    cout << "Enter New Address: ";
    getline(cin, address);

    cout << "Patient Updated Successfully!\n";
}

Patient* Patient::findPatient(Patient patients[], int count, int id) {
    for (int i = 0; i < count; i++) {
        if (patients[i].getId() == id) {
            return &patients[i];
        }
    }
    return nullptr;
}
