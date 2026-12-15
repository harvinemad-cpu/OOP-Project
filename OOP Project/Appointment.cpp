#include "Appointment.h"
#include <iostream>
#include <string>

using namespace std;

struct Appointment {
    int patientId;
    int doctorId;
    string date;
    string time;
};

static const int MAX_APPOINTMENTS = 200;
static Appointment appointments[MAX_APPOINTMENTS];
static int appointmentCount = 0;

static void printAppointment(const Appointment& a) {
    cout << "Patient ID: " << a.patientId
        << " | Doctor ID: " << a.doctorId
        << " | Date: " << a.date
        << " | Time: " << a.time << endl;
}

void showAppointments() {
    if (appointmentCount == 0) {
        cout << "No appointments found.\n";
        return;
    }

    cout << "\n--- All Appointments ---\n";
    for (int i = 0; i < appointmentCount; i++) {
        printAppointment(appointments[i]);
    }
}

void findAppointmentsByPatient(int patientId) {
    bool found = false;

    for (int i = 0; i < appointmentCount; i++) {
        if (appointments[i].patientId == patientId) {
            if (!found) {
                cout << "\n--- Patient Appointments ---\n";
            }
            printAppointment(appointments[i]);
            found = true;
        }
    }

    if (!found) {
        cout << "No appointments found for this patient.\n";
    }
}

void findAppointmentsByDoctor(int doctorId) {
    bool found = false;

    for (int i = 0; i < appointmentCount; i++) {
        if (appointments[i].doctorId == doctorId) {
            if (!found) {
                cout << "\n--- Doctor Appointments ---\n";
            }
            printAppointment(appointments[i]);
            found = true;
        }
    }

    if (!found) {
        cout << "No appointments found for this doctor.\n";
    }
}

void bookAppointment(int patientId, int doctorId,
    const string& date, const string& time) {
    if (appointmentCount >= MAX_APPOINTMENTS) {
        cout << "Appointment list is full.\n";
        return;
    }

    // منع حجز نفس الدكتور في نفس الوقت
    for (int i = 0; i < appointmentCount; i++) {
        if (appointments[i].doctorId == doctorId &&
            appointments[i].date == date &&
            appointments[i].time == time) {
            cout << "Doctor is already booked at this time.\n";
            return;
        }
    }

    appointments[appointmentCount].patientId = patientId;
    appointments[appointmentCount].doctorId = doctorId;
    appointments[appointmentCount].date = date;
    appointments[appointmentCount].time = time;
    appointmentCount++;

    cout << "Appointment booked successfully!\n";
}