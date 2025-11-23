#include "PriorityHeap.h"
#include <iostream>
#include <iomanip>
using namespace std;

// void PriorityHeap::showSortedByPriority(const vector<Task>& tasks) {
//     priority_queue<Task, vector<Task>, Compare> pq;

//     for (const Task& t : tasks)
//         pq.push(t);

//     cout << "\n🔥 Tasks Sorted by Priority:\n";
//     while (!pq.empty()) {
//         Task t = pq.top(); pq.pop();
//         cout << "ID: " << t.id << ", Title: " << t.title
//              << ", Priority: " << t.priority
//              << ", Status: " << (t.completed ? "Done" : "Pending") << endl;
//     }
// }

void PriorityHeap::showSortedByPriority(const vector<Task>& tasks) {
    priority_queue<Task, vector<Task>, Compare> pq;

    for (const Task& t : tasks)
        pq.push(t);

    if (pq.empty()) {
        cout << "\n📭 No tasks available to sort.\n";
        return;
    }

    // Header
    cout << "\n🔥 \033[1;33mTasks Sorted by Priority\033[0m:\n";
    cout << "┌────┬────────────────────────────┬──────────┬────────────┐\n";
    cout << "│ ID │ Title                      │ Priority │ Status     │\n";
    cout << "├────┼────────────────────────────┼──────────┼────────────┤\n";

    // Content
    while (!pq.empty()) {
        Task t = pq.top(); pq.pop();
        string status = t.completed ? "✅ Done   " : "🕓 Pending";

        cout << "│ " << setw(2) << t.id << " │ "
             << left << setw(26) << t.title << " │ "
             << left << setw(8) << t.priority << " │ "
             << left << setw(10) << status << " │\n";
    }

    cout << "└────┴────────────────────────────┴──────────┴────────────┘\n";
}
