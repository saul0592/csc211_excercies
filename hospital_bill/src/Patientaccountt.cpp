#include "PatientAccount.hpp"

PatientAccount::PatientAccount()
    : totalCharges(0.0), days(0) {}

void PatientAccount::addDays(int d) {
    if (d > 0) {
        days += d;
        totalCharges += d * DAILY_RATE;
    }
}

void PatientAccount::addCharge(double amount) {
    if (amount > 0) totalCharges += amount;
}

double PatientAccount::getTotal() const {
    return totalCharges;
}
