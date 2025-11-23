#include <iostream>
#include "TaskManager.h"
#include "UndoStack.h"
#include "PriorityHeap.h"

#ifdef _WIN32
#include <windows.h>
#endif

using namespace std;

int main() {
#ifdef _WIN32
    SetConsoleOutputCP(CP_UTF8);
#endif

    TaskManager manager;
    UndoStack undoer;
    PriorityHeap heap;

    int choice;
    do {
        cout << "\n========================================\n";
        cout << "📋  TO-DO LIST MANAGER - TEAM PROJECT\n";
        cout << "========================================\n";
        cout << "1. ➕ Add Task\n";
        cout << "2. 📋 View Tasks\n";
        cout << "3. 🗑️  Delete Task\n";
        cout << "4. ✅ Mark Task as Completed\n";
        cout << "5. 📊 View Tasks by Priority\n";
        cout << "6. ↩️  Undo Last Delete\n";
        cout << "7. 💾 Exit\n";
        cout << "----------------------------------------\n";
        cout << "Enter your choice: ";
        cin >> choice;

        if (cin.fail()) {
            cin.clear(); cin.ignore(1000, '\n'); continue;
        }

        if (choice == 1) {
            string title;
            int prio;
            cout << "Enter task title: ";
            cin.ignore(); getline(cin, title);
            cout << "Enter priority (1-10): ";
            cin >> prio;
            manager.addTask(title, prio);
        } 
        else if (choice == 2) {
            manager.viewTasks();
        } 
        else if (choice == 3) {
            int id;
            cout << "Enter task ID to delete: ";
            cin >> id;
            Task deletedTask;
            if (manager.deleteTask(id, deletedTask)) {
                undoer.pushDeletedTask(deletedTask);
                cout << "❌ Task deleted.\n";
            } else {
                cout << "⚠️ Task not found.\n";
            }
        } 
        else if (choice == 4) {
            int id;
            cout << "Enter task ID to mark completed: ";
            cin >> id;
            if (manager.markCompleted(id))
                cout << "✅ Task marked as completed.\n";
            else
                cout << "⚠️ Task not found.\n";
        } 
        else if (choice == 5) {
            heap.showSortedByPriority(manager.getTasks());
        } 
        else if (choice == 6) {
            if (undoer.undoDelete(manager))
                cout << "↩️ Undo successful.\n";
            else
                cout << "🛑 No delete actions to undo.\n";
        }
    } while (choice != 7);

    cout << "👋 Goodbye! Stay productive!\n";
    return 0;
}