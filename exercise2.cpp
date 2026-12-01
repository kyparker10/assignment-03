#include <iostream>
#include <string>
using namespace std;

class Student {
public:
    string name;
    int score;

    // Constructor
    Student(string studentName, int studentScore) {
        name = studentName;
        score = studentScore;
    }

    // Returns true if the student passed
    bool passed() const {
        return score >= 70;
    }

    // Adds bonus points to the score
    void add_bonus(int points) {
        score += points;
    }
};

// Function that displays the student's result
void show(const Student& student) {
    if (student.passed()) {
        cout << student.name << " passed" << endl;
    } else {
        cout << student.name << " needs a retake" << endl;
    }
}

int main() {
    show(Student("Ava", 92));

    Student ben("Ben", 68);
    show(ben);

    ben.add_bonus(5);
    show(ben);

    return 0;
}