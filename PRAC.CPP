#include <iostream>
#include <string>
#include <sstream>
using namespace std;

class Student {
public:
    bool isRegistered;
    bool hasAttempted;
    bool reattemptAllowed;
};

class ExamController {
public:
    void startExam(Student &s, int duration) {

        if (duration < 0) {
            cout << "Error: Duration must be a positive integer\n";
            return;
        }

        if (duration == 0) {
            cout << "Error: Duration must be greater than 0\n";
            return;
        }

        if (duration > 180) {
            cout << "Error: Duration exceeds maximum allowed\n";
            return;
        }

        if (!s.isRegistered) {
            cout << "Error: Unauthorized access\n";
            return;
        }

        if (s.hasAttempted && !s.reattemptAllowed) {
            cout << "Error: Reattempt not permitted\n";
            return;
        }

        cout << "Exam Started for " << duration << " minutes\n";

        if (duration == 1) {
            cout << "Timer set to 1 minute\n";
            cout << "Exam auto-submitted after 1 minute\n";
        }

        s.hasAttempted = true;
    }
};

// 🔥 Function to validate integer input
bool isValidInteger(string input, int &value) {
    stringstream ss(input);
    ss >> value;

    // Check if conversion failed OR extra characters exist
    if (ss.fail() || !ss.eof()) {
        return false;
    }
    return true;
}

int main() {
    ExamController exam;
    Student s;

    string durationInput;
    int duration;

    int regInput, attemptInput, adminInput;

    cout << "Enter duration: ";
    cin >> durationInput;

    // Handle non-numeric / decimal input
    if (!isValidInteger(durationInput, duration)) {
        cout << "Error: Input must be numeric integer\n";
        return 0;
    }

    cout << "Is student registered? (1 = Yes, 0 = No): ";
    cin >> regInput;
    s.isRegistered = regInput;

    cout << "Has student already attempted? (1 = Yes, 0 = No): ";
    cin >> attemptInput;
    s.hasAttempted = attemptInput;

    cout << "Is reattempt allowed by admin? (1 = Yes, 0 = No): ";
    cin >> adminInput;
    s.reattemptAllowed = adminInput;

    cout << "\n--- OUTPUT ---\n";
    exam.startExam(s, duration);

    return 0;
}
