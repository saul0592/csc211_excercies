#include "Pharmacy.hpp"

double Pharmacy::getPrice(Drug d) const {
    switch (d) {
        case ANTIBIOTIC: return 150.0;
        case PAINKILLER: return 100.0;
        case INSULIN:    return 200.0;
        case VACCINE:    return 120.0;
        case ANTIVIRAL:  return 180.0;
        default:         return 0.0;
    }
}

void Pharmacy::charge(PatientAccount& acct, Drug d) const {
    acct.addCharge(getPrice(d));
}
