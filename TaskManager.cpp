#include "TaskManager.h"
#include <iomanip>
using namespace std;

void TaskManager::addTask(const string& title, int priority) {
    tasks.push_back({nextId++, title, priority, false});
    cout << "✅ Task added successfully.\n";
}


// void TaskManager::viewTasks() {
//     if (tasks.empty()) {
//         cout << "📭 No tasks available.\n";
//         return;
//     }

//     cout << "\n========== 📋 TO-DO LIST ==========\n";
//     cout << left << setw(5) << "ID"
//          << setw(25) << "Description"
//          << setw(10) << "Priority"
//          << setw(15) << "Status" << endl;
//     cout << "-----------------------------------------------\n";

//     for (auto& t : tasks) {
//         string status = t.completed ? "✅ Done" : "🕓 Pending";

//         cout << left << setw(5) << t.id
//              << setw(25) << t.title
//              << setw(10) << t.priority
//              << setw(15) << status << endl;
//     }

//     cout << "===============================================\n";
// }

// Different way

void TaskManager::viewTasks() {
    if (tasks.empty()) {
        cout << "📭 No tasks available.\n";
        return;
    }

    // Header
    cout << "\n📝 \033[1;36mTask List\033[0m:\n";
    cout << "┌────┬────────────────────────────┬──────────┬────────────┐\n";
    cout << "│ ID │ Title                      │ Priority │ Status     │\n";
    cout << "├────┼────────────────────────────┼──────────┼────────────┤\n";

    // Content
    for (const auto& t : tasks) {
        string status = t.completed ? "✅ Done   " : "🕓 Pending";

        cout << "│ " << setw(2) << t.id << " │ "
             << left << setw(26) << t.title << " │ "
             << left << setw(8) << t.priority << " │ "
             << left << setw(10) << status << " │\n";
    }

    cout << "└────┴────────────────────────────┴──────────┴────────────┘\n";
}


bool TaskManager::deleteTask(int id, Task& deletedTask) {
    for (auto it = tasks.begin(); it != tasks.end(); ++it) {
        if (it->id == id) {
            deletedTask = *it;
            tasks.erase(it);
            return true;
        }
    }
    return false;
}

bool TaskManager::markCompleted(int id) {
    for (auto& t : tasks) {
        if (t.id == id) {
            t.completed = true;
            return true;
        }
    }
    return false;
}

const vector<Task>& TaskManager::getTasks() const {
    return tasks;
}

void TaskManager::restoreTask(const Task& task) {
    tasks.push_back(task); // adds task with original ID, title, priority, and status
}