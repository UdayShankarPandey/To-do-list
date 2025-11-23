#ifndef TASK_MANAGER_H
#define TASK_MANAGER_H

#include <iostream>
#include <vector>

struct Task {
    int id;
    std::string title;
    int priority;
    bool completed;
};

class TaskManager {
    std::vector<Task> tasks;
    int nextId = 1;
public:
    void addTask(const std::string& title, int priority);
    void viewTasks();
    bool deleteTask(int id, Task& deletedTask);
    bool markCompleted(int id);
    const std::vector<Task>& getTasks() const;
    void restoreTask(const Task& task);
};

#endif