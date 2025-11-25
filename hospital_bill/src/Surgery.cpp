#include "Surgery.hpp"

double Surgery::getPrice(Type t) const {
    switch (t) {
        case APPENDECTOMY:   return 5000.0;
        case HEART_BYPASS:   return 15000.0;
        case KNEE_REPLACEMENT:return 8000.0;
        case GALLBLADDER:    return 6000.0;
        case CATARACT:       return 3000.0;
        default:             return 0.0;
    }
}

void Surgery::charge(PatientAccount& acct, Type t) const {
    acct.addCharge(getPrice(t));
}
