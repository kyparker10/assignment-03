#include <iostream>
#include <vector>
using namespace std;

int main() {
    vector<int> scores = {92, 68, 75, 81};

    int total = 0;
    int highest = scores[0];
    int passed = 0;

    for (int s : scores) {
        total += s;

        if (s > highest) {
            highest = s;
        }

        if (s >= 70) {
            passed++;
            cout << s << " PASS" << endl;
        } else {
            cout << s << " RETAKE" << endl;
        }
    }

    cout << "Passed: " << passed << endl;
    cout << "Highest: " << highest << endl;
    cout << "Average: " << static_cast<double>(total) / scores.size() << endl;

    return 0;
}