#pragma once
#include <iostream>

class PatientAccount {
private:
    double totalCharges;
    int days;
    static constexpr double DAILY_RATE = 350.0; 
public:
    PatientAccount();

    void addDays(int d);
    void addCharge(double amount);
    double getTotal() const;
};
