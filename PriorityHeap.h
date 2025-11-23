#ifndef PRIORITY_HEAP_H
#define PRIORITY_HEAP_H

#include "TaskManager.h"
#include <queue>

class Compare {
public:
    bool operator()(Task a, Task b) {
        return a.priority > b.priority; // Min-Heap
    }
};

class PriorityHeap {
public:
    void showSortedByPriority(const std::vector<Task>& tasks);
};

#endif