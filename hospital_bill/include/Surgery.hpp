#pragma once
#include "PatientAccount.hpp"

class Surgery {
public:
    enum Type { APPENDECTOMY, HEART_BYPASS, KNEE_REPLACEMENT,
                GALLBLADDER, CATARACT };

    double getPrice(Type t) const;
    void charge(PatientAccount& acct, Type t) const;
};
