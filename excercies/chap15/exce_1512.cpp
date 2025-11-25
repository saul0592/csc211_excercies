#include <iostream>
#include <string>
using namespace std;

// Base class: Ship
class Ship {
protected:
    string name;
    string yearBuilt;

public:
    Ship(const string &n = "", const string &y = "") : name(n), yearBuilt(y) {}

    // Accessors and mutators
    void setName(const string &n) { name = n; }
    void setYearBuilt(const string &y) { yearBuilt = y; }
    string getName() const { return name; }
    string getYearBuilt() const { return yearBuilt; }

    // Virtual print function
    virtual void print() const {
        cout << "Ship Name: " << name << ", Year Built: " << yearBuilt << endl;
    }

    virtual ~Ship() {} // Virtual destructor
};

// Derived class: CruiseShip
class CruiseShip : public Ship {
private:
    int maxPassengers;

public:
    CruiseShip(const string &n = "", int maxP = 0) : Ship(n), maxPassengers(maxP) {}

    void setMaxPassengers(int maxP) { maxPassengers = maxP; }
    int getMaxPassengers() const { return maxPassengers; }

    // Override print
    void print() const override {
        cout << "Cruise Ship Name: " << name << ", Max Passengers: " << maxPassengers << endl;
    }
};

// Derived class: CargoShip
class CargoShip : public Ship {
private:
    int cargoCapacity; // in tons

public:
    CargoShip(const string &n = "", int capacity = 0) : Ship(n), cargoCapacity(capacity) {}

    void setCargoCapacity(int capacity) { cargoCapacity = capacity; }
    int getCargoCapacity() const { return cargoCapacity; }

    // Override print
    void print() const override {
        cout << "Cargo Ship Name: " << name << ", Cargo Capacity: " << cargoCapacity << " tons" << endl;
    }
};

// Example usage
int main() {
    const int NUM_SHIPS = 3;

    // Array of pointers to Ship
    Ship* fleet[NUM_SHIPS];

    // Dynamically allocate ships
    fleet[0] = new Ship("Generic Ship", "1990");
    fleet[1] = new CruiseShip("Ocean Queen", 3000);
    fleet[2] = new CargoShip("Cargo Titan", 50000);

    // Call print on each ship (demonstrates polymorphism)
    for (int i = 0; i < NUM_SHIPS; i++) {
        fleet[i]->print();
    }

    // Clean up dynamic memory
    for (int i = 0; i < NUM_SHIPS; i++) {
        delete fleet[i];
    }

    return 0;
}
