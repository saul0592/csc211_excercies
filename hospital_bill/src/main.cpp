#include <iostream>
#include "PatientAccount.hpp"
#include "Surgery.hpp"
#include "Pharmacy.hpp"

int main() {
    PatientAccount patient;
    Surgery surgery;
    Pharmacy pharmacy;

    int days;
    std::cout << "days on the hospital ";
    std::cin >> days;
    patient.addDays(days);

    int choice;
    do {
        std::cout << "\n--- Menú ---\n"
                  << "1. surgery\n"
                  << "2.medication\n"
                  << "3. end the count\n"
                  << "Options ";
        std::cin >> choice;

        if (choice == 1) {
            std::cout << "Cirgury\n"
                      << "0. Apéndice\n1. Bypass cardiaco\n2. Reemplazo de rodilla\n"
                      << "3. Vesícula\n4. Cataratas\nSelect: ";
            int s; std::cin >> s;
            if (s >= 0 && s <= 4)
                surgery.charge(patient, static_cast<Surgery::Type>(s));
        }
        else if (choice == 2) {
            std::cout << "Medicine:\n"
                      << "0. Antibiótico\n1. Analgésico\n2. Insulina\n"
                      << "3. Vacuna\n4. Antiviral\nSelect: ";
            int d; std::cin >> d;
            if (d >= 0 && d <= 4)
                pharmacy.charge(patient, static_cast<Pharmacy::Drug>(d));
        }

    } while (choice != 3);

    std::cout << "\nTotal: $"
              << patient.getTotal() << "\n";
    return 0;
}
