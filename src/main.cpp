#include <iostream>
#include <vector>
#include <string>

using namespace std;

int main() {
    vector <string> tasks;
    string command;

    cout << "Welcome to Anna's simple To-Do List!\n";

    while (true) {
        cout << "\nEnter the command (add, list, exit): ";
        cin >> command;

        if (command == "add") {
            cin.ignore();
            string task;
            cout << "Enter the task: ";
            getline(cin, task);
            tasks.push_back(task);
            cout << "Task has been added!\n";
        }

        else if (command == "list") {
            cout << "\nTasks' List\n";
            for (int i = 0; i < tasks.size(); i++) {
                cout << i+1 << ". " << tasks[i] << "\n";
            }
        }

        else if (command == "exit") {
            cout << "Exiting the programme.\n";
            break;
        }

        else {
            cout << "Unknown command.\n";
        }
    }

    return 0;
}