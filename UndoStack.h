#ifndef UNDO_STACK_H
#define UNDO_STACK_H

#include "TaskManager.h"
#include <stack>

class UndoStack {
    std::stack<Task> undoStack;
public:
    void pushDeletedTask(const Task& task);
    bool undoDelete(TaskManager& manager);
};

#endif