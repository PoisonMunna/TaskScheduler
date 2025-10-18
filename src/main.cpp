#include "TaskManager.h"
#include <iostream>

using namespace std;

void displayMenu() {
    cout << "\n======= TASK SCHEDULER =======" << endl;
    cout << "1. Add Task" << endl;
    cout << "2. View All Tasks" << endl;
    cout << "3. Edit Task" << endl;
    cout << "4. Delete Task" << endl;
    cout << "5. Mark Task Complete" << endl;
    cout << "6. Mark Task Incomplete" << endl;
    cout << "7. Sort by Priority" << endl;
    cout << "8. Sort by Due Date" << endl;
    cout << "9. Sort by Status" << endl;
    cout << "10. View Tasks by Priority" << endl;
    cout << "11. Statistics" << endl;
    cout << "12. Exit" << endl;
    cout << "==============================" << endl;
    cout << "Enter your choice: ";
}

int main() {
    TaskManager manager;
    int choice;
    
    // Add sample tasks only if no tasks exist
    if (manager.getTotalTasks() == 0) {
        manager.addTask("Buy Groceries", "Milk, eggs, bread", "2024-01-15", 2);
        manager.addTask("Finish Project", "Complete C++ Task Scheduler", "2024-01-10", 3);
        manager.addTask("Call Mom", "Regular check-in", "2024-01-20", 1);
    }
    
    while (true) {
        displayMenu();
        cin >> choice;
        cin.ignore();
        
        if (choice == 1) {
            string title, description, dueDate;
            int priority;
            
            cout << "Enter task title: ";
            getline(cin, title);
            
            cout << "Enter description: ";
            getline(cin, description);
            
            cout << "Enter due date (YYYY-MM-DD): ";
            getline(cin, dueDate);
            
            cout << "Enter priority (1=Low, 2=Medium, 3=High): ";
            cin >> priority;
            
            if (priority < 1 || priority > 3) {
                cout << "Invalid priority!" << endl;
            } else {
                manager.addTask(title, description, dueDate, priority);
            }
        }
        else if (choice == 2) {
            manager.displayAllTasks();
        }
        else if (choice == 3) {
            int id;
            string title, description, dueDate;
            int priority;
            
            cout << "Enter task ID to edit: ";
            cin >> id;
            cin.ignore();
            
            cout << "Enter new title: ";
            getline(cin, title);
            
            cout << "Enter new description: ";
            getline(cin, description);
            
            cout << "Enter new due date (YYYY-MM-DD): ";
            getline(cin, dueDate);
            
            cout << "Enter new priority (1=Low, 2=Medium, 3=High): ";
            cin >> priority;
            
            if (priority < 1 || priority > 3) {
                cout << "Invalid priority!" << endl;
            } else {
                manager.editTask(id, title, description, dueDate, priority);
            }
        }
        else if (choice == 4) {
            int id;
            cout << "Enter task ID to delete: ";
            cin >> id;
            manager.deleteTask(id);
        }
        else if (choice == 5) {
            int id;
            cout << "Enter task ID to mark complete: ";
            cin >> id;
            manager.markTaskComplete(id);
        }
        else if (choice == 6) {
            int id;
            cout << "Enter task ID to mark incomplete: ";
            cin >> id;
            manager.markTaskIncomplete(id);
        }
        else if (choice == 7) {
            manager.sortByPriority();
            manager.displayAllTasks();
        }
        else if (choice == 8) {
            manager.sortByDueDate();
            manager.displayAllTasks();
        }
        else if (choice == 9) {
            manager.sortByStatus();
            manager.displayAllTasks();
        }
        else if (choice == 10) {
            int priority;
            cout << "Enter priority (1=Low, 2=Medium, 3=High): ";
            cin >> priority;
            if (priority < 1 || priority > 3) {
                cout << "Invalid priority!" << endl;
            } else {
                manager.displayTasksByPriority(priority);
            }
        }
        else if (choice == 11) {
            cout << "\n========== STATISTICS ==========" << endl;
            cout << "Total Tasks: " << manager.getTotalTasks() << endl;
            cout << "Completed: " << manager.getCompletedCount() << endl;
            cout << "Pending: " << (manager.getTotalTasks() - manager.getCompletedCount()) << endl;
            cout << "================================\n" << endl;
        }
        else if (choice == 12) {
            cout << "Goodbye! Tasks saved." << endl;
            break;
        }
        else {
            cout << "Invalid choice!" << endl;
        }
    }
    
    return 0;
}