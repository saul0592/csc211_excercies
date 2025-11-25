#pragma once
#include "PatientAccount.hpp"

class Pharmacy {
public:
    enum Drug { ANTIBIOTIC, PAINKILLER, INSULIN, VACCINE, ANTIVIRAL };

    double getPrice(Drug d) const;
    void charge(PatientAccount& acct, Drug d) const;
};
