#ifndef DOCTOR_H
#define DOCTOR_H

#include <string>
#include <vector>

class Doctor {
private:
    int id;
    std::string name;
    std::string specialization;
    std::string phone;

public:
    Doctor();
    Doctor(int id, const std::string& name,
        const std::string& specialization, const std::string& phone);

    int getId() const;
    std::string getName() const;
    std::string getSpecialization() const;
    std::string getPhone() const;

    void display() const;

    static void addDoctor(std::vector<Doctor>& doctors);
    static void displayDoctors(const std::vector<Doctor>& doctors);
    static void searchById(const std::vector<Doctor>& doctors, int id);
    static void searchBySpecialization(const std::vector<Doctor>& doctors,
        const std::string& specialization);
};

#endif
#pragma once
