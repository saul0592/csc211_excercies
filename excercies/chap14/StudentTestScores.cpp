#include "StudentTestScores.h"
#include <iostream>
#include <algorithm> // for std::min

// Constructor
StudentTestScores::StudentTestScores(const std::string &name, int numScores)
    : studentName(name), numTestScores(numScores), testScores(nullptr)
{
    if (numTestScores > 0) {
        testScores = new double[numTestScores];
        // initialize scores to 0
        for (int i = 0; i < numTestScores; ++i)
            testScores[i] = 0.0;
    }
}

// Copy constructor (deep copy)
StudentTestScores::StudentTestScores(const StudentTestScores &other)
    : studentName(other.studentName), numTestScores(other.numTestScores), testScores(nullptr)
{
    if (numTestScores > 0) {
        testScores = new double[numTestScores];
        for (int i = 0; i < numTestScores; ++i)
            testScores[i] = other.testScores[i];
    }
}

// Destructor
StudentTestScores::~StudentTestScores() {
    delete[] testScores;
}

// Assignment operator (deep copy)
StudentTestScores& StudentTestScores::operator=(const StudentTestScores &other) {
    if (this == &other) return *this;

    // Free existing
    delete[] testScores;

    // Copy simple members
    studentName = other.studentName;
    numTestScores = other.numTestScores;

    // Allocate and copy array
    if (numTestScores > 0) {
        testScores = new double[numTestScores];
        for (int i = 0; i < numTestScores; ++i)
            testScores[i] = other.testScores[i];
    } else {
        testScores = nullptr;
    }

    return *this;
}

// Set test score at index (0-based). If index out of range, ignore or print error.
void StudentTestScores::setTestScore(double score, int index) {
    if (index >= 0 && index < numTestScores) {
        testScores[index] = score;
    } else {
        std::cerr << "setTestScore: index out of range (" << index << ")\n";
    }
}

// Get test score at index (0-based). If index invalid return 0 and print error.
double StudentTestScores::getTestScore(int index) const {
    if (index >= 0 && index < numTestScores) {
        return testScores[index];
    } else {
        std::cerr << "getTestScore: index out of range (" << index << ")\n";
        return 0.0;
    }
}

int StudentTestScores::getNumTestScores() const {
    return numTestScores;
}

std::string StudentTestScores::getStudentName() const {
    return studentName;
}

void StudentTestScores::setStudentName(const std::string &name) {
    studentName = name;
}

