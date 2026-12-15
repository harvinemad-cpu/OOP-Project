#include <iostream>
#include <string>
#include <vector>

#include "Input.h"
#include "Person.h"
#include "Patient.h"
#include "Doctor.h"
#include "Room.h"
#include "Bill.h"
#include "Appointment.h"

using namespace std;

// ---------- بيانات النظام ----------
vector<Patient> patients;
vector<Doctor>  doctors;
vector<Room>    rooms;
vector<Bill>    bills;

// ---------- دوال مساعدة ----------
static Patient* findPatientById(int id) {
    if (patients.empty()) return nullptr;
    return Patient::findPatient(patients.data(), static_cast<int>(patients.size()), id);
}

static bool doctorExists(int id) {
    for (const Doctor& d : doctors) {
        if (d.getId() == id) return true;
    }
    return false;
}

// ---------- قايمة المرضى ----------
static void patientsMenu() {
    int choice;
    do {
        cout << "\n--- Patients ---\n";
        cout << "1. Add patient\n";
        cout << "2. Show all patients\n";
        cout << "3. Search patient by ID\n";
        cout << "4. Edit patient\n";
        cout << "0. Back\n";
        choice = readInt("Choice: ");

        switch (choice) {
        case 1: {
            Patient p;
            p.addPatient();
            if (findPatientById(p.getId())) {
                cout << "Patient ID already exists. Not added.\n";
            }
            else {
                patients.push_back(p);
                cout << "Patient Added Successfully!\n";
            }
            break;
        }
        case 2:
            if (patients.empty()) {
                cout << "No patients found.\n";
            }
            else {
                for (const Patient& p : patients) p.displayPatient();
            }
            break;
        case 3: {
            int id = readInt("Enter Patient ID: ");
            Patient* p = findPatientById(id);
            if (p) p->displayPatient();
            else cout << "Patient not found.\n";
            break;
        }
        case 4: {
            int id = readInt("Enter Patient ID: ");
            Patient* p = findPatientById(id);
            if (p) p->editPatient();
            else cout << "Patient not found.\n";
            break;
        }
        case 0: break;
        default: cout << "Invalid choice.\n";
        }
    } while (choice != 0);
}

// ---------- قايمة الدكاترة ----------
static void doctorsMenu() {
    int choice;
    do {
        cout << "\n--- Doctors ---\n";
        cout << "1. Add doctor\n";
        cout << "2. Show all doctors\n";
        cout << "3. Search doctor by ID\n";
        cout << "4. Search doctors by specialization\n";
        cout << "0. Back\n";
        choice = readInt("Choice: ");

        switch (choice) {
        case 1: Doctor::addDoctor(doctors); break;
        case 2: Doctor::displayDoctors(doctors); break;
        case 3: {
            int id = readInt("Enter Doctor ID: ");
            Doctor::searchById(doctors, id);
            break;
        }
        case 4: {
            string spec = readLine("Enter Specialization: ");
            Doctor::searchBySpecialization(doctors, spec);
            break;
        }
        case 0: break;
        default: cout << "Invalid choice.\n";
        }
    } while (choice != 0);
}

// ---------- قايمة الغرف ----------
static void roomsMenu() {
    int choice;
    do {
        cout << "\n--- Rooms ---\n";
        cout << "1. Add room\n";
        cout << "2. Show rooms\n";
        cout << "3. Change room status\n";
        cout << "0. Back\n";
        choice = readInt("Choice: ");

        switch (choice) {
        case 1: Room::addRoom(rooms); break;
        case 2: Room::showRooms(rooms); break;
        case 3: Room::changeRoomStatus(rooms); break;
        case 0: break;
        default: cout << "Invalid choice.\n";
        }
    } while (choice != 0);
}

// ---------- قايمة الفواتير ----------
static void billingMenu() {
    int choice;
    do {
        cout << "\n--- Billing ---\n";
        cout << "1. Issue bill\n";
        cout << "2. Show bills\n";
        cout << "0. Back\n";
        choice = readInt("Choice: ");

        switch (choice) {
        case 1: Bill::issueBill(bills); break;
        case 2: Bill::showBills(bills); break;
        case 0: break;
        default: cout << "Invalid choice.\n";
        }
    } while (choice != 0);
}

// ---------- قايمة المواعيد ----------
static void appointmentsMenu() {
    int choice;
    do {
        cout << "\n--- Appointments ---\n";
        cout << "1. Book appointment\n";
        cout << "2. Show all appointments\n";
        cout << "3. Find appointments by patient\n";
        cout << "4. Find appointments by doctor\n";
        cout << "0. Back\n";
        choice = readInt("Choice: ");

        switch (choice) {
        case 1: {
            int patientId = readInt("Enter Patient ID: ");
            if (!findPatientById(patientId)) {
                cout << "Patient not found. Add the patient first.\n";
                break;
            }
            int doctorId = readInt("Enter Doctor ID: ");
            if (!doctorExists(doctorId)) {
                cout << "Doctor not found. Add the doctor first.\n";
                break;
            }
            string date = readLine("Enter date (e.g. 2026-12-20): ");
            string time = readLine("Enter time (e.g. 10:00): ");
            bookAppointment(patientId, doctorId, date, time);
            break;
        }
        case 2: showAppointments(); break;
        case 3: findAppointmentsByPatient(readInt("Enter Patient ID: ")); break;
        case 4: findAppointmentsByDoctor(readInt("Enter Doctor ID: ")); break;
        case 0: break;
        default: cout << "Invalid choice.\n";
        }
    } while (choice != 0);
}

// ---------- main ----------
int main() {
    int choice;
    do {
        cout << "\n===== Hospital Management System =====\n";
        cout << "1. Patients\n";
        cout << "2. Doctors\n";
        cout << "3. Rooms\n";
        cout << "4. Billing\n";
        cout << "5. Appointments\n";
        cout << "0. Exit\n";
        choice = readInt("Choice: ");

        switch (choice) {
        case 1: patientsMenu(); break;
        case 2: doctorsMenu(); break;
        case 3: roomsMenu(); break;
        case 4: billingMenu(); break;
        case 5: appointmentsMenu(); break;
        case 0: cout << "Goodbye.\n"; break;
        default: cout << "Invalid choice.\n";
        }
    } while (choice != 0);

    return 0;
}
