#ifndef BILL_H
#define BILL_H

#include <vector>

class Bill {
private:
    int billNumber;
    int patientId;
    double visitCost;
    double servicesCost;
    double total;

public:
    Bill();
    Bill(int number, int pId, double visit, double services);

    void calculateTotal();
    void printBill() const;

    static void issueBill(std::vector<Bill>& bills);
    static void showBills(const std::vector<Bill>& bills);
};

#endif

