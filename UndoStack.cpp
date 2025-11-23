#include "UndoStack.h"
using namespace std;

void UndoStack::pushDeletedTask(const Task& task) {
    undoStack.push(task);
}

bool UndoStack::undoDelete(TaskManager& manager) {
    if (undoStack.empty()) return false;
    
    Task t = undoStack.top();
    undoStack.pop();
    
    // Fully restore task with original data
    manager.restoreTask(t);  // Use a new method to directly insert the old task
    
    return true;
}

// bool UndoStack::undoDelete(TaskManager& manager) {
//     if (undoStack.empty()) return false;
//     Task t = undoStack.top();
//     undoStack.pop();
//     manager.addTask(t.title, t.priority); // re-add with new ID
//     return true;
// }