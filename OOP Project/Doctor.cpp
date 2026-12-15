#include "Doctor.h"
#include "Input.h"
#include <iostream>
#include <algorithm>
#include <cctype>
using namespace std;

static string toLower(string s) {
    transform(s.begin(), s.end(), s.begin(),
        [](unsigned char c) { return static_cast<char>(tolower(c)); });
    return s;
}

Doctor::Doctor() {
    id = 0;
    name = "";
    specialization = "";
    phone = "";
}

Doctor::Doctor(int id, const string& name,
    const string& specialization, const string& phone) {
    this->id = id;
    this->name = name;
    this->specialization = specialization;
    this->phone = phone;
}

int Doctor::getId() const { return id; }
string Doctor::getName() const { return name; }
string Doctor::getSpecialization() const { return specialization; }
string Doctor::getPhone() const { return phone; }

void Doctor::display() const {
    cout << "Doctor ID: " << id << endl;
    cout << "Name: " << name << endl;
    cout << "Specialization: " << specialization << endl;
    cout << "Phone: " << phone << endl;
    cout << "----------------------" << endl;
}

void Doctor::addDoctor(vector<Doctor>& doctors) {
    int doctorId = readInt("Enter Doctor ID: ");

    for (const Doctor& d : doctors) {
        if (d.id == doctorId) {
            cout << "Doctor ID already exists." << endl;
            return;
        }
    }

    string doctorName = readLine("Enter Doctor Name: ");
    string doctorSpecialization = readLine("Enter Specialization: ");
    string doctorPhone = readLine("Enter Phone Number: ");

    doctors.push_back(Doctor(doctorId, doctorName, doctorSpecialization, doctorPhone));

    cout << "Doctor added successfully." << endl;
}

void Doctor::displayDoctors(const vector<Doctor>& doctors) {
    if (doctors.empty()) {
        cout << "No doctors available." << endl;
        return;
    }

    for (const Doctor& d : doctors) {
        cout << endl;
        d.display();
    }
}

void Doctor::searchById(const vector<Doctor>& doctors, int id) {
    for (const Doctor& d : doctors) {
        if (d.id == id) {
            cout << "\nDoctor Found!" << endl;
            d.display();
            return;
        }
    }

    cout << "Doctor not found." << endl;
}

void Doctor::searchBySpecialization(const vector<Doctor>& doctors,
    const string& specialization) {
    bool found = false;
    string target = toLower(specialization);

    for (const Doctor& d : doctors) {
        if (toLower(d.specialization) == target) {
            cout << endl;
            d.display();
            found = true;
        }
    }

    if (!found) {
        cout << "No doctors found with this specialization." << endl;
    }
}
