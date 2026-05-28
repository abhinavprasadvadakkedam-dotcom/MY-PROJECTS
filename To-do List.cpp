#include <iostream>
#include <vector>

using namespace std;

int main() {
    vector<string> tasks;
    int choice;
    string task;

    do {
        cout << "========================"<<endl;
        cout << "     TO-DO LIST"<<endl;
        cout << "========================"<<endl;
        cout << "1. Add Task"<<endl;
        cout << "2. View Tasks"<<endl;
        cout << "3. Delete Task"<<endl;
        cout << "4. Exit"<<endl;
        cout << "Enter your choice: "<<endl;
        cin >> choice;

        cin.ignore(); // Clear input buffer

        switch(choice) {

            case 1:
                cout << "\nEnter new task: "<<endl;
                getline(cin, task);
                tasks.push_back(task);
                cout << "Task added successfully!"<<endl;
                break;

            case 2:
                cout << "----- YOUR TASKS -----"<<endl;

                if(tasks.empty()) {
                    cout << "No tasks available."<<endl;
                }
                else {
                    for(int i = 0; i < tasks.size(); i++) {
                        cout << i + 1 << ". " << tasks[i] << endl;
                    }
                }
                break;

            case 3:
                int taskNumber;

                if(tasks.empty()) {
                    cout << "No tasks to delete."<<endl;
                }
                else {
                    cout << "\nEnter task number to delete: "<<endl;
                    cin >> taskNumber;

                    if(taskNumber > 0 && taskNumber <= tasks.size()) {
                        tasks.erase(tasks.begin() + taskNumber - 1);
                        cout << " Task deleted successfully!"<<endl;
                    }
                    else {
                        cout << "Invalid task number."<<endl;
                    }
                }
                break;

            case 4:
                cout << "Exiting program..."<<endl;
                break;

            default:
                cout << "Invalid choice! Try again."<<endl;
        }

    } while(choice != 4);

    return 0;
}