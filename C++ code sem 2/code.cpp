/*
Case Study 187: Online Course Progress Tracker
*/

#include <iostream>
using namespace std;

int main() {
    int totalModules, completedModules;
    char choice;

    cout << "==============================" << endl;
    cout << "   Course Progress Tracker" << endl;
    cout << "==============================" << endl;

    do {
        cout << "\n1. Check Progress" << endl;
        cout << "2. Exit" << endl;
        cout << "Enter choice: ";
        cin >> choice;

        if (choice == '1') {
            cout << "\nEnter total modules: ";
            if (!(cin >> totalModules) || totalModules <= 0) {
                cin.clear();
                cin.ignore(1000, '\n');
                cout << "Error: Please enter a valid positive number." << endl;
                continue;
            }

            cout << "Enter completed modules: ";
            if (!(cin >> completedModules) || completedModules < 0) {

                cout << "Error: Please enter a valid non-negative number." << endl;
                continue;
            }

            if (completedModules > totalModules) {
                cout << "Error: Completed cannot exceed total." << endl;
            } else {
                double percentage = (double)completedModules / totalModules * 100;
                cout << "\nCourse Completion: " << percentage << "%" << endl;

                if (percentage == 100)
                    cout << "Status: Completed!" << endl;
                else if (percentage >= 50)
                    cout << "Status: Halfway There!" << endl;
                else if (percentage > 0)
                    cout << "Status: In Progress" << endl;
                else
                    cout << "Status: Not Started" << endl;
            }
        }

    } while (choice != '2');

    cout << "\nGoodbye!" << endl;
    return 0;
}