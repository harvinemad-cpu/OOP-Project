#ifndef APPOINTMENT_H
#define APPOINTMENT_H

#include <string>

void showAppointments();
void findAppointmentsByPatient(int patientId);
void findAppointmentsByDoctor(int doctorId);
void bookAppointment(int patientId, int doctorId,
    const std::string& date, const std::string& time);

#endif