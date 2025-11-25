#ifndef STUDENT_TEST_SCORES_H
#define STUDENT_TEST_SCORES_H

#include <string>

class StudentTestScores {
private:
    std::string studentName;
    int numTestScores;
    double *testScores; // dynamic array of scores

public:
    // Constructors & destructor
    StudentTestScores(const std::string &name = "", int numScores = 0);
    StudentTestScores(const StudentTestScores &other); // copy constructor
    ~StudentTestScores();

    // Assignment operator (deep copy)
    StudentTestScores& operator=(const StudentTestScores &other);

    // Accessors / mutators
    void setTestScore(double score, int index);
    double getTestScore(int index) const;
    int getNumTestScores() const;
    std::string getStudentName() const;

    // (Optional) set/get name
    void setStudentName(const std::string &name);
};

#endif // STUDENT_TEST_SCORES_H
