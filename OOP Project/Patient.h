#ifndef PATIENT_H
#define PATIENT_H

#include "Person.h"
#include <string>
using namespace std;

class Patient : public Person {
private:
    int age;
    string phone;
    string address;

public:
    Patient();
    Patient(int id, const string& name, int age,
        const string& phone, const string& address);

    void addPatient();
    void displayPatient() const;
    void editPatient();

    // بترجع nullptr لو المريض مش موجود
    static Patient* findPatient(Patient patients[], int count, int id);
};

#endif