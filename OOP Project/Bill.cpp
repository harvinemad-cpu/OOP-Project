#include "Bill.h"
#include "Input.h"
#include <iostream>
using namespace std;

Bill::Bill() {
    billNumber = 0;
    patientId = 0;
    visitCost = 0;
    servicesCost = 0;
    total = 0;
}

Bill::Bill(int number, int pId, double visit, double services) {
    billNumber = number;
    patientId = pId;
    visitCost = visit;
    servicesCost = services;
    calculateTotal();
}

void Bill::calculateTotal() {
    total = visitCost + servicesCost;
}

void Bill::printBill() const {
    cout << "-----------------------------" << endl;
    cout << "Bill Number   : " << billNumber << endl;
    cout << "Patient ID    : " << patientId << endl;
    cout << "Visit Cost    : " << visitCost << endl;
    cout << "Services Cost : " << servicesCost << endl;
    cout << "Total         : " << total << endl;
    cout << "-----------------------------" << endl;
}

void Bill::issueBill(vector<Bill>& bills) {
    int patientId = readInt("Enter patient ID: ");
    double visit = readDouble("Enter visit cost: ");
    double services = readDouble("Enter services cost: ");

    int billNumber = static_cast<int>(bills.size()) + 1;

    Bill b(billNumber, patientId, visit, services);
    bills.push_back(b);

    cout << "Bill issued successfully." << endl;
    b.printBill();
}

void Bill::showBills(const vector<Bill>& bills) {
    if (bills.empty()) {
        cout << "No bills found." << endl;
        return;
    }

    for (const Bill& b : bills) {
        b.printBill();
    }
}
